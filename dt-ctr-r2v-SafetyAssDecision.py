#!/usr/bin/env python3

import rospy
import os, sys
import threading
import time, re
import pandas as pd
import math
from scipy.stats import norm
import copy
import collections
import numpy as np
from collections import deque
from utils.RflyREG import REG
from utils.RflyDB import RflyDB
import utils.RflyCtrl as RflyCtrl
import utils.PX4MavCtrlV4 as PX4MavCtrler
import json
import matplotlib.pyplot as plt
import subprocess
from geometry_msgs.msg import TwistStamped, PoseStamped
from transforms3d.euler import quat2euler
from transforms3d.euler import quat2euler

class MavConfig:
    def generate_trajectory(shape, total_time=10, time_step=0.1, repetitions=1.0, **kwargs):
        total_duration = total_time * repetitions
        time_points = np.arange(0, total_duration, time_step)
        trajectory = []

        if shape == 'circle':
            radius = kwargs.get('radius', 1)
            center_x = kwargs.get('center_x', 0)
            center_y = kwargs.get('center_y', 0)
            center_z = kwargs.get('center_z', 0)
            for t in time_points:
                relative_t = t % total_time
                angle = 2 * np.pi * (t / total_time)  
                x = center_x + radius * np.cos(angle)
                y = center_y + radius * np.sin(angle)
                z = center_z
                trajectory.append([x, y, z])

        elif shape == 'rectangle':
            width = kwargs.get('width', 2)
            height = kwargs.get('height', 2)
            center_x = kwargs.get('center_x', 0)
            center_y = kwargs.get('center_y', 0)
            center_z = kwargs.get('center_z', 0)
            perimeter = 2 * (width + height)
            speed = perimeter / total_time
            for t in time_points:
                total_distance = speed * t
                distance = total_distance % perimeter
                if distance < width:
                    x = center_x - width / 2 + distance
                    y = center_y - height / 2
                elif distance < width + height:
                    x = center_x + width / 2
                    y = center_y - height / 2 + (distance - width)
                elif distance < 2 * width + height:
                    x = center_x + width / 2 - (distance - width - height)
                    y = center_y + height / 2
                else:
                    x = center_x - width / 2
                    y = center_y + height / 2 - (distance - 2 * width - height)
                z = center_z
                trajectory.append([x, y, z])

        elif shape == 'figure8':
            radius = kwargs.get('radius', 1)
            center_x = kwargs.get('center_x', 0)
            center_y = kwargs.get('center_y', 0)
            center_z = kwargs.get('center_z', 0)
            for t in time_points:
                cycle_ratio = t / total_time 
                x = center_x + radius * np.sin(2 * np.pi * cycle_ratio)
                y = center_y + radius * np.sin(4 * np.pi * cycle_ratio)
                z = center_z
                trajectory.append([x, y, z])

        elif shape == 'sin':
            amplitude = kwargs.get('amplitude', 1)
            frequency = kwargs.get('frequency', 1)
            center_x = kwargs.get('center_x', 0)
            center_y = kwargs.get('center_y', 0)
            center_z = kwargs.get('center_z', 0)
            for t in time_points:
                cycle_ratio = t / total_time  
                x = center_x + t  
                y = center_y + amplitude * np.sin(2 * np.pi * frequency * cycle_ratio)
                z = center_z
                trajectory.append([x, y, z])

        return trajectory
    
    def plot_single_trajectory(trajectory, title, save_path):
        trajectory = np.array(trajectory)
        x = trajectory[:, 0]
        y = trajectory[:, 1]
        z = trajectory[:, 2]

        fig = plt.figure(figsize=(8, 6))
        ax = fig.add_subplot(111, projection='3d')

        ax.plot(x, y, z, linewidth=2, label='Trajectory')
        ax.scatter(x[0], y[0], z[0], color='green', s=100, marker='o', label='Start')
        ax.scatter(x[-1], y[-1], z[-1], color='red', s=100, marker='x', label='End')

        ax.set_title(title)
        ax.set_xlabel('X Position')
        ax.set_ylabel('Y Position')
        ax.set_zlabel('Z Position')
        ax.legend()

        plt.tight_layout()
        plt.savefig(save_path, dpi=300)
        plt.close() 

def get_strategy():
    strategy_final_score = {}
    for strategy, scores in MavREG.strategy_scores_history.items():
        scores_np = np.array([data for data in scores])
        if len(scores_np) == 0:
            strategy_final_score[strategy] = -np.inf
            continue
        avg_score = scores_np.mean()
        std_score = scores_np.std()
        final_score = avg_score - 0.5 * std_score
        strategy_final_score[strategy] = final_score

    best_strategy = max(strategy_final_score, key=strategy_final_score.get)
    return best_strategy

class DataPool:
    def __init__(self, pool_size = 90):
        self.max_size = pool_size
        self.pool = collections.deque(maxlen=pool_size)

    def add_data(self, data):
        self.pool.append(data)

    def is_pool_full(self):
        return len(self.pool) == self.max_size

    def __iter__(self):
        return iter(self.pool)

class MavREG:
    Policy_Tag = False
    fault_index = None
    strategy_scores_history = {}
    select_Tag = False
    wait_strategy_time = 5
    RflyCtrl.MAVREG.wait_strategy_time = wait_strategy_time
    best_strategy = None

class SafetyEvaluator:
    def __init__(self, mav, window_duration=1):
        global mission
        self.mav = mav
        
        self.json_dataPath = os.path.join(sys.path[0], 'config','distribution_abs')
        self.level_files= {
            "Unaffected": "unaffected_thresholds.json",
            "Minor": "minor_thresholds.json",
            "Serious": "serious_thresholds.json",
            "Dangerous": "dangerous_thresholds.json",
            "Catastrophic": "catastrophic_thresholds.json"
        }
        self.column = "gyro_rad[1]"
        self.window_size = int(window_duration * 50)  
        self.topk_ratio = 0.1
        self.R_t_smoothed = None  
        self.smooth_alpha = 0.3
        self.prob_window = collections.deque(maxlen=self.window_size)
        self.distributions, self.optimal_threshold = self.calculate_threshold_ranges_per_column()

        self.risk_order = {
            "Unaffected": 1,
            "Minor": 2,
            "Serious": 3,
            "Dangerous": 4,
            "Catastrophic": 5
        }
    
    def calculate_state_interval_probabilities(self, ditributions, x_obs):
        pdf_values = {}
        for level, value in ditributions.items():
            mu = value["mean"]
            std = value["std"]
            
            pdf_values[level] = norm.pdf(x_obs, loc=mu, scale=std)

        total = sum(pdf_values.values())
        current_probs = {k: round(v / total, 4) for k, v in pdf_values.items()}

        self.prob_window.append(current_probs)

        dominant_levels = []
        for p in self.prob_window:
            dominant = max(p, key=p.get) 
            dominant_levels.append(dominant)

        highest_risk_level = max(dominant_levels, key=lambda x: self.risk_order[x])

        candidates = [p for p in self.prob_window if max(p, key=p.get) == highest_risk_level]

        k = max(1, int(len(candidates) * self.topk_ratio))
        topk = sorted(candidates, key=lambda p: p[highest_risk_level], reverse=True)[:k]

        keys = list(topk[0].keys())
        mean_vector = {
            k: np.mean([p[k] for p in topk])
            for k in keys
        }

        total = sum(mean_vector.values())
        final_probs = {k: round(v / total, 4) for k, v in mean_vector.items()}
        return final_probs

    def calculate_fuzzy_membership(self, probs): 
        fuzzy_probs = {}
        fuzzy_map = {}

        min_prob = max(min(probs.values()), 0.001)
        min_key = None
        min_value = float('inf')
        for key, value in probs.items():
            if value < min_value:
                min_value = value
                min_key = key

        for level, prob in probs.items():
            if level == min_key:
                fuzzy_map[level] = 1
            else:
                fuzzy_map[level] =  prob / min_prob

        for level, scale in fuzzy_map.items():
            fuzzy_probs[level] = scale * probs[level]
        
        fuzzy_probs_norm = {}
        for level, prob in fuzzy_probs.items(): 
            fuzzy_probs_norm[level] = round(prob / sum(fuzzy_probs.values()), 4)

        return fuzzy_probs_norm

    def calculate_threshold_ranges_per_column(self):
        levels = list(self.level_files.keys())

        distributions = {}
        for level in levels:
            file_path = os.path.join(self.json_dataPath, self.level_files[level])
            with open(file_path, 'r') as f:
                data = json.load(f)
                if self.column in data:
                    distributions[level] = data[self.column]
        
        if len(distributions) < 2:
            print(f"Not enough distributions found for column {self.column}")
            return None
        
        def get_intersections(mu1, std1, mu2, std2):
            s1_sq, s2_sq = std1**2, std2**2
            mu_diff = mu2 - mu1
            denom = s2_sq - s1_sq

            if denom == 0:
                return [(mu1 + mu2) / 2]

            center = (mu1 * s2_sq - mu2 * s1_sq) / denom
            root_term = (s1_sq * s2_sq * mu_diff ** 2) / (denom ** 2) + 2 * (s1_sq * s2_sq * math.log(std2 / std1)) / denom
            delta = np.sqrt(root_term)

            return center + delta

        dists = [(level, distributions[level]["mean"], distributions[level]["std"]) for level in levels]

        intersection_points = []
        for i in range(len(dists)-1):
            _, mu1, std1 = dists[i]
            _, mu2, std2 = dists[i+1]
            x = get_intersections(mu1, std1, mu2, std2)
            intersection_points.append(x)
        # print(f'intersection_points: {intersection_points}')

        def build_thresholds(intersections, level_names):
            thresholds = {}
            for i, level in enumerate(level_names):
                if i == 0:
                    # Unaffected
                    thresholds[level] = [0, intersections[i]]
                elif i == len(level_names) - 1:
                    # Catastrophic
                    thresholds[level] = [intersections[i - 1], np.inf]
                else:
                    thresholds[level] = [intersections[i-1], intersections[i]]
                # print(f'thresholds[{level}]:{thresholds[level]}')
            return thresholds

        optimal_threshold = build_thresholds(intersection_points, levels)

        for index, (key, val) in enumerate(distributions.items()):
            distributions[key]['lower_bound'] = optimal_threshold[key][0]
            distributions[key]['upper_bound'] = optimal_threshold[key][1]

        return distributions, optimal_threshold
    
    def calculate_level_failure_probabilities(self, distributions):
        lower = distributions["Unaffected"]["mean"] - 3.5 * distributions["Unaffected"]["std"]
        upper = distributions["Unaffected"]["mean"] + 3.5 * distributions["Unaffected"]["std"]

        fail_probs = {}
        for level, stats in distributions.items():
            mu = stats['mean']
            std = stats['std']
            if std == 0:
                fail_probs[level] = 0.0
                continue

            p_right = 1 - norm.cdf(upper, loc=mu, scale=std)

            p_total_positive = 1 - norm.cdf(0, loc=mu, scale=std)
            p_fail = (p_right) / p_total_positive

            fail_probs[level] = round(p_fail, 4)

        return fail_probs

    def calculate_reliability(self, P_S_i, P_FS_i):
        failure_sum = sum(P_S_i[level] * P_FS_i[level] for level in P_S_i)
        R_t = 1 - failure_sum

        if self.R_t_smoothed is None:
            self.R_t_smoothed = R_t  
        else:
            self.R_t_smoothed = self.smooth_alpha * R_t + (1 - self.smooth_alpha) * self.R_t_smoothed

        return round(self.R_t_smoothed, 4) 

    def calculate_flight_weight(self, altitude, total_speed):
        max_altitude = 1.0 
        max_speed = 0.5     

        h_norm = min(altitude / max_altitude, 1.0)
        v_norm = min(total_speed / max_speed, 1.0)

        flight_weight = (h_norm + v_norm) / 2
        return round(flight_weight, 4)

    def evaluate_dynamic_state(self):
        pos = self.mav.uavPosNED  
        vel = self.mav.uavVelNED 

        altitude = -pos[2]  
        vx, vy, vz = vel
        total_speed = np.sqrt(vx**2 + vy**2 + vz**2)
        norm_speed = min(total_speed / 0.8, 1.0)  

        if altitude < 0.2 and total_speed < 0.3:
            return 0.9, altitude, norm_speed  
        else:
            return round(0.9 * (1.0 - norm_speed), 4), altitude, norm_speed

    def calculate_strategy_weights(self, gyro_score):

        if gyro_score >= 0.6:
            adapt_weights = {'Continue': 1.0, 'Return': 0.5, 'Land': 0.3}
        elif gyro_score >= 0.4:
            adapt_weights = {'Continue': 0.6, 'Return': 1.0, 'Land': 0.2}
        else:
            adapt_weights = {'Continue': 0.3, 'Return': 0.6, 'Land': 1.0}

        final_weights = adapt_weights
        return final_weights

    def evaluate(self, x_obs, strategy):
        P_S_i = self.calculate_state_interval_probabilities(self.distributions, x_obs) 
        P_S_i = self.calculate_fuzzy_membership(P_S_i) 
        P_FS_i = self.calculate_level_failure_probabilities(self.distributions) 
        gyro_score = self.calculate_reliability(P_S_i, P_FS_i) 

        dynamic_score, altitude, total_speed = self.evaluate_dynamic_state()

        w_flight = self.calculate_flight_weight(altitude, total_speed)
        alpha, beta = w_flight, 1 - w_flight

        adaptive_weights = self.calculate_strategy_weights(gyro_score)

        safety_score = (alpha * gyro_score + beta * dynamic_score) * adaptive_weights[strategy]
        safety_score = np.clip(safety_score, 0, 1)

        # print(f'gyro_score:{gyro_score:.4f}  dynamic_score:{dynamic_score:.4f} safety_score:{safety_score:.4f} alpha:{alpha:.4f}')

        return round(safety_score, 4), round(gyro_score, 4), round(dynamic_score, 4), round(adaptive_weights[strategy], 4)



class DTMav:
    def __init__(self, ID, IP, Port, Connect='sim', Policy='None') -> None:
        self.ID = ID 
        self.IP = IP
        self.Port = Port
        self.Connect = Connect
        self.Policy = Policy

        if self.Policy != 'None':
            MavREG.strategy_scores_history[self.Policy] = DataPool(pool_size=150)

        if self.Connect == 'real':
            self.mavID = int(self.Port) - 15500
            self.mav = PX4MavCtrler.PX4MavCtrler(self.mavID, self.IP, 'Direct', self.Port)
        elif self.Connect == 'sim':
            self.mav = PX4MavCtrler.PX4MavCtrler(self.ID, self.IP)

        self.evaluator = SafetyEvaluator(self.mav)
        self.mav_x_obs_raw = DataPool()
        self.safety_logger = []
        self.logger_path = os.path.join(sys.path[0], 'config',f'{self.Policy}_.csv')

        self.caseID, self.caseInfo, self.ctrlSeq = self.get_cmd()
        print(f'mav{self.ID} case {self.caseID} ctrlSeq: ',self.ctrlSeq)

        # Init test case
        self.lastTime = time.time()
        self.MavCmdInd = 0
        self.MavCmdNum = len(self.ctrlSeq)

        # Init control sequence class object
        self.CFID = RflyCtrl.CmdCtrl(self.mav,self.ID,self.Connect) 
        self.CID1OBJ = self.CFID.CID1
        self.CID2OBJ = self.CFID.CID2

        if self.Connect == 'real':            
            self.vrpn_pos = np.array([0.0, 0.0, 0.0])
            self.vrpn_vel = np.array([0.0, 0.0, 0.0])
            self.yaw = 0
            self.px4_yaw = 0
            self.offset_yaw = 0
            self.init_px4_yaw = 0
            self.vrpn_quat = np.array([1.0, 0.0, 0.0, 0.0])
            self.ini_yaw_success = False
            self.yaw_err = 0

            self.pose_rec_task = None
            self.twist_rec_task = None 

            self.pose_topic = "/vrpn_client_node/" + "droneyee0" + f"{self.mavID}" + "/pose"
            self.twist_topic = "/vrpn_client_node/" + "droneyee0" + f"{self.mavID}" + "/twist"

            self.check_ok = self.check_status()

        # Init flight index variable
        self.PolicyTrigger_Flag = False
        self.EXITFLAG = False
        self.hz = 250
        self.is_alive = False
        self.round_over = False

        self.dynamic_revaluation = False
        self.revaluation_interval = 0.1  # seconds
        self.revaluation_timer = time.time()
        self.risk_counter = 0
        self.danger_threshold = 0.35
        self.max_low_score_count = 10
    
    def check_status(self):
        def get_command_output(cmd):
            result = subprocess.run(cmd, shell=True, stdout=subprocess.PIPE, stderr=subprocess.PIPE)
            return result.stdout.decode('utf-8')
        def ping_website(website):   
            cmd = ["ping", "-c", "1", website]
            try:  
                process = subprocess.Popen(cmd, stdout=subprocess.PIPE, stderr=subprocess.PIPE)  
                stdout, stderr = process.communicate()  
                return process.returncode == 0  
            except Exception as e:  
                return False

        res = get_command_output('rostopic list')
        if self.pose_topic not in res:
            print("Error, no pose_topic")
            return False
        
        if self.twist_topic not in res:
            print("Error, no twist_topic")
            return False
        
        if not ping_website(self.IP):
            print('{} unreachable'.format(self.IP))
            return False
        return True

    def init_yaw(self):    
        self.offset_yaw = self.yaw - self.px4_yaw
        self.px4_yaw_d = self.px4_yaw
        self.init_px4_yaw = self.px4_yaw
        self.ini_yaw_success = True

    def update_pose(self):
        while True:
            if self.round_over:
                break

            msg = rospy.wait_for_message(self.pose_topic, PoseStamped, timeout=None)    
            self.vrpn_pos[0] = msg.pose.position.x
            self.vrpn_pos[1] = msg.pose.position.y
            self.vrpn_pos[2] = msg.pose.position.z
            self.vrpn_quat[0] = msg.pose.orientation.w
            self.vrpn_quat[1] = msg.pose.orientation.x
            self.vrpn_quat[2] = msg.pose.orientation.y
            self.vrpn_quat[3] = msg.pose.orientation.z
            [roll, pitch, self.yaw] = quat2euler(self.vrpn_quat)
            self.px4_yaw = self.mav.uavAngEular[2]
            self.battery = self.mav.batInfo[0]
    
            self.send_vision_capture()

    def update_twist(self):
        while True:
            if self.round_over:
                break

            msg = rospy.wait_for_message(self.twist_topic, TwistStamped, timeout=None)
            
            self.vrpn_vel[0] = msg.twist.linear.x
            self.vrpn_vel[1] = msg.twist.linear.y
            self.vrpn_vel[2] = msg.twist.linear.z

    def send_vision_capture(self):
        def limit_yaw(yaw):
            res = yaw
            if math.fabs(res) > math.pi:
                if res > 0:
                    res = res - 2 * math.pi
                else:
                    res = 2 * math.pi + res
            return res
        
        if not self.ini_yaw_success:
            return
        yaw = -self.offset_yaw - self.yaw
        yaw = limit_yaw(yaw)
        yaw_err =  self.offset_yaw
        x = self.vrpn_pos[0] * math.cos(yaw_err) - self.vrpn_pos[1] * math.sin(yaw_err)
        y = -self.vrpn_pos[1] * math.cos(yaw_err) - self.vrpn_pos[0] * math.sin(yaw_err)
        z = -self.vrpn_pos[2]
        self.mav.send_vision_position(x, y, z, yaw)

    def get_x_obs(self):
        x_obs_raw = np.array([data for data in self.mav_x_obs_raw]) 
        std_x_obs_raw = np.std(x_obs_raw, axis=0)
        return std_x_obs_raw[1]

    def get_cmd(self):
        db = RflyDB(json_path)
        caseID = db.GET_CASEID()[self.ID - 1][0]
        caseInfo = db.GET_CASEINFO(caseID)
        ctrlSeq = caseInfo.get('ControlSequence')
        case = re.split(';',ctrlSeq)
        cmd = np.array([])
        for i in range(len(case)):
            cmd = np.append(cmd,case[i])
        
        return caseID, caseInfo, cmd
    
    def Init_connection(self):
        if self.Connect == 'sim':
            print("Start init DtSim Mavloop mode1!")
            self.mav.InitMavLoop()
            time.sleep(3)

            time.sleep(5)
            self.mav.initOffboard()
            time.sleep(2)

        elif self.Connect == 'real':
            self.pose_rec_task = threading.Thread(target=self.update_pose, args=())
            self.twist_rec_task = threading.Thread(target=self.update_twist, args=())
            self.pose_rec_task.start()
            self.twist_rec_task.start()

            print("Start init ReSim Mavloop mode!")
            self.mav.InitMavLoop()
            time.sleep(3)

            self.init_yaw()
            time.sleep(5)

            self.mav.initOffboard()
            time.sleep(2)

    def End_connection(self):
        self.mav.endMavLoop() 
        time.sleep(1)

    def Trigger(self,ctrlseq):
        global mission
        cmdseq = ctrlseq # '2,3,0,0,-20'
        cmdseq = re.findall(r'-?\d+\.?[0-9]*',cmdseq) # ['2', '3', '0', '0', '-20']
        cmdCID = cmdseq[0]
        if  cmdCID in self.CFID.CID:
            FID = self.CFID.FIDPro(cmdCID)
            # if has param
            if len(cmdseq) > 2:
                # get param
                param = cmdseq[2:len(cmdseq)]
                param = [float(val) for val in param]
                FID[cmdseq[1]](param)
                
                if cmdseq[1] == '9' and self.PolicyTrigger_Flag is False:
                    self.PolicyTrigger_Flag = True
                    MavREG.Policy_Tag = True
                    MavREG.fault_index = self.MavCmdInd
                    RflyCtrl.MAVREG.REG_WAIT = False

                    # print(f'mav[{self.ID}][{self.Policy}]:{RflyCtrl.MAVREG.MAVS_MISSION[self.ID]}')
                    if self.Policy == "Continue":
                        RflyCtrl.MAVREG.MAVS_MISSION[self.ID] = True
                    else:
                        RflyCtrl.MAVREG.MAVS_MISSION[self.ID] = False
                    
                    # print(f'MAVREG.MAVS_MISSION[{self.ID}]:{RflyCtrl.MAVREG.MAVS_MISSION[self.ID]}')

                    self.Policy_Trigger()

            else:
                '''mission mode'''
                if cmdseq[1] == '8':
                    FID[cmdseq[1]](mission)
                else:
                    FID[cmdseq[1]]()
        else:
            print(f'mav{self.ID} Command input error, please re-enter')
    
    def apply_policy(self, policy_name, mode='fipolicy'):
        ctrl_map = {
            Policy['0']: [],  # Continue
            Policy['1']: [f'2,3,0,0,{self.mav.uavPosNED[2]}', '1,1,3', '2,3,0,0,0', '1,1,3', '2,2', '1,1,9'], # Return
            Policy['2']: ['2,6', '1,1,10', '2,7', '1,1,3', '2,2', '1,1,2'], # Hover
            Policy['3']: ['2,7', '1,1,3', '2,2', '1,1,12'] # Land
        }
        if policy_name in ctrl_map and ctrl_map[policy_name]:
            updated_ctrl = list(self.ctrlSeq)
            if mode == 'fipolicy':
                updated_ctrl[MavREG.fault_index + 1:] = ctrl_map[policy_name]
            elif mode == 'repolicy':
                updated_ctrl[self.MavCmdInd + 1:] = ctrl_map[policy_name]
            self.ctrlSeq = np.array(updated_ctrl)

    def Policy_Trigger(self):
        if self.Policy == 'None':
            time.sleep(MavREG.wait_strategy_time)

            if not MavREG.select_Tag:
                MavREG.select_Tag = True
                best_strategy = get_strategy()  
                print('best_strategy:', best_strategy)
                MavREG.best_strategy = best_strategy
                RflyCtrl.MAVREG.best_strategy = best_strategy
            else:
                best_strategy = MavREG.best_strategy
            
            self.Policy = best_strategy
            self.apply_policy(best_strategy)

        else:
            self.apply_policy(self.Policy)

        self.MavCmdNum = len(self.ctrlSeq)

    def Run(self):
        self.Init_connection()
        self.is_alive = True
        self.init_pos = self.mav.uavPosNED
        self.evaluator_timer = time.time()  
        self.evaluator_start_time = None 
        data_full = False

        while True:
            # 250HZ receiving data
            self.lastTime = self.lastTime + (1.0/self.hz)
            sleepTime = self.lastTime - time.time()
            if sleepTime > 0:
                time.sleep(sleepTime)
            else:
                self.lastTime = time.time()
            
            self.mav_x_obs_raw.add_data(data=copy.deepcopy(self.mav.uavGyro)) 

            # Processing instruction sequence
            self.Trigger(self.ctrlSeq[self.MavCmdInd])

            if MavREG.Policy_Tag:
                if self.evaluator_start_time is None:
                    self.evaluator_start_time = time.time()
                elapsed_time = time.time() - self.evaluator_start_time

                # 只在注入后前 wait_strategy_time 秒内评估
                if not data_full and self.mav_x_obs_raw.is_pool_full():
                    data_full = True
                
                if data_full:
                    # if elapsed_time <= MavREG.wait_strategy_time and (time.time() - self.evaluator_timer >= 0.05):
                    if elapsed_time <= MavREG.wait_strategy_time:
                        self.evaluator_timer = time.time()
                        x_obs = self.get_x_obs()  
                        safety_score = self.evaluator.evaluate(
                            strategy_name=self.Policy,
                            x_obs=x_obs
                        )
                        
                        self.safety_logger.append(safety_score)

                        if self.Policy != 'None':
                            MavREG.strategy_scores_history[self.Policy].add_data(safety_score)
                        
                        # print(f'mav[{self.ID}][{self.Policy}][Score]:{safety_score:.3f}')
                    
                    if self.dynamic_revaluation and self.Connect == 'real':
                        if elapsed_time > MavREG.wait_strategy_time:
                            if time.time() - self.revaluation_timer >= self.revaluation_interval:
                                self.revaluation_timer = time.time()
                                if safety_score < self.danger_threshold:
                                    self.risk_counter += 1
                                else:
                                    self.risk_counter = 0
                                if self.risk_counter >= self.max_low_score_count:
                                    new_strategy = get_strategy()
                                    RflyCtrl.MAVREG.rebest_strategy = new_strategy
                                    RflyCtrl.MAVREG.restrategy_Tag = True
                                    print(f'[Reevaluation] New strategy selected: {new_strategy}')
                                    self.Policy = new_strategy
                                    self.apply_policy(new_strategy, mode="repolicy")
                                    self.MavCmdNum = len(self.ctrlSeq)
                                    self.risk_counter = 0
                                    self.dynamic_revaluation = False


            # If one instruction sequence is completed, the next instruction is processed
            if re.findall(r'-?\d+\.?[0-9]*',self.ctrlSeq[self.MavCmdInd])[0] == '1' and self.CID1OBJ.isDone == 1 or re.findall(r'-?\d+\.?[0-9]*',self.ctrlSeq[self.MavCmdInd])[0] == '2' and self.CID2OBJ.isDone == 1:
                self.MavCmdInd = self.MavCmdInd + 1
            
            if self.MavCmdInd >= self.MavCmdNum and self.EXITFLAG == False:
                self.EXITFLAG = True
                print(f'mav{self.ID}: CaseID {self.caseID} test completed')
                df = pd.DataFrame(self.safety_logger)
                df.to_csv(self.logger_path)
                break


        self.round_over = True
        self.End_connection()

if __name__ == "__main__":

    rospy.init_node('rflydt', anonymous=False)
    json_path = os.path.join(sys.path[0], "config", "db.json")
    mission = MavConfig.generate_trajectory(shape='circle', total_time=20, time_step=0.1, repetitions=1.5, radius=2, center_z=-1)

    '''[ID, IP, Port, is_Mocap]'''
    Policy = {
        '0': "Continue", # mav1
        '1': "Return", # mav2
        '2': "Hover", # mav3
        '3': "Land" # mav4
    }
    drones = [
        {
            "ID": 1,
            "IP": '127.0.0.1',
            "Port": '20100',
            "Connect": 'sim',
            "Policy": Policy['0']
        },
        # {
        #     "ID": 2,
        #     "IP": '127.0.0.1',
        #     "Port": '20102',
        #     "Connect": 'sim',
        #     "Policy": Policy['1']
        # },
        # {
        #     "ID": 3,
        #     "IP": '127.0.0.1',
        #     "Port": '20104',
        #     "Connect": 'sim',
        #     "Policy": Policy['2']
        # },
        # {
        #     "ID": 3,
        #     "IP": '127.0.0.1',
        #     "Port": '20104',
        #     "Connect": 'sim',
        #     "Policy": Policy['3']
        # },
        # {
        #     "ID": 4,
        #     "IP": '192.168.151.107',
        #     "Port": '15507',
        #     "Connect": 'real',
        #     "Policy": 'None'
        # },
    ]

    '''
    circle_trajectory = generate_trajectory(shape='circle', total_time=10, time_step=0.1, radius=2)
    rectangle_trajectory = generate_trajectory(shape='rectangle', total_time=10, time_step=0.1, width=3, height=4)
    figure8_trajectory = generate_trajectory(shape='figure8', total_time=10, time_step=0.1, radius=2)
    sin_trajectory = generate_trajectory(shape='sin', total_time=10, time_step=0.1, amplitude=1, frequency=0.5)
    '''
    
    REG.sycn_cmd_barrier = threading.Barrier(len(drones))

    mavs = []
    threads = []
    for drone in drones:
        ID, IP, Port, Connect, LocatSource = drone['ID'], drone['IP'], drone['Port'], drone['Connect'], drone['Policy']
        mav = DTMav(ID, IP, Port, Connect, LocatSource)
        thread = threading.Thread(target=mav.Run)
        mavs.append(mav)
        threads.append(thread)
    
    for thread in threads:
        thread.start()

    hz = 250
    lastTime = time.time()
    while True:
        lastTime = lastTime + (1.0/hz)
        sleepTime = lastTime - time.time()
        if sleepTime > 0:
            time.sleep(sleepTime)
        else:
            lastTime = time.time()

        if all(mav.round_over for mav in mavs):
            break