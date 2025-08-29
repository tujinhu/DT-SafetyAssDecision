%%%  AttitudeControl_HIL
%clear
% path('./icon/',path);
%Init;

%Constant value
RAD2DEG = 57.2957795;
DEG2RAD = 0.0174533;
%throttle when UAV is hovering
THR_HOVER = 0.609;

m=0.31;
%% control parameter
thrust2sigma = 0.0751*1.5;
taux2sigma = 1.4167*1.5;  %1
tauy2sigma = 1.4167*1.5;
tauz2sigma = 2.5*2;


h_theta=10;%3
c_theta=2.3;%5.5
l1_theta=9*c_theta;
l2_theta=12*c_theta^2;
lamda_theta=4*c_theta/3;
kp_theta=16;
kd_theta=16;%%8好像好一�?  12也可�?  18几乎没超调，但稳差大
b0_theta=1/6e-04;


h_yawRate=5;
c_yawRate=3;
kp_yawRate=4;
b0_yawRate=1/8.69e-04;

Kpxp = 0;%2
kp_vx = 5;
b0_vx = 1/m;

Kpyp = 0;%2
kp_vy = 5;
b0_vy = 1/m;

Kpzp = 0;
kp_vz = 5;
b0_z = -1/m;

% integral saturation
Saturation_I_RP_Max = 0.3;
Saturation_I_RP_Min = -0.3;
Saturation_I_Y_Max = 0.2;
Saturation_I_Y_Min = -0.2;
% throttle limitation
MAX_MAN_THR = 0.9;
MIN_MAN_THR = 0.05;
% max control angle, default 35 deg
MAX_CONTROL_ANGLE_ROLL = 50;
MAX_CONTROL_ANGLE_PITCH  = 50;

MAX_CONTROL_VELOCITY_XY = 2;
MAX_CONTROL_VELOCITY_Z = 0.8;
% max control angle rate, rad/s 
MAX_CONTROL_ANGLE_RATE_PITCH = 220;
MAX_CONTROL_ANGLE_RATE_ROLL = 220;
MAX_CONTROL_ANGLE_RATE_Y = 100;
%% run simulink model
%AttitudeControl_HIL