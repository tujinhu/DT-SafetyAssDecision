//
// File: FX150_model.h
//
// Code generated for Simulink model 'FX150_model'.
//
// Model version                  : 3.150
// Simulink Coder version         : 9.1 (R2019a) 23-Nov-2018
// C/C++ source code generated on : Sun Sep 24 00:18:05 2023
//
// Target selection: ert.tlc
// Embedded hardware selection: Intel->x86-64 (Windows64)
// Code generation objectives: Unspecified
// Validation result: Not run
//
#ifndef RTW_HEADER_FX150_model_h_
#define RTW_HEADER_FX150_model_h_
#include "rtwtypes.h"
#include <stddef.h>
#include <cmath>
#include <float.h>
#include <math.h>
#include <string.h>
#ifndef FX150_model_COMMON_INCLUDES_
# define FX150_model_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#endif                                 // FX150_model_COMMON_INCLUDES_

// Macros for accessing real-time model data structure
#ifndef rtmGetErrorStatus
# define rtmGetErrorStatus(rtm)        ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
# define rtmSetErrorStatus(rtm, val)   ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetStopRequested
# define rtmGetStopRequested(rtm)      ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
# define rtmSetStopRequested(rtm, val) ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
# define rtmGetStopRequestedPtr(rtm)   (&((rtm)->Timing.stopRequestedFlag))
#endif

#ifndef rtmGetT
# define rtmGetT(rtm)                  (rtmGetTPtr((rtm))[0])
#endif

#ifndef rtmGetTPtr
# define rtmGetTPtr(rtm)               ((rtm)->Timing.t)
#endif

// Forward declaration for rtModel
typedef struct tag_RTM_FX150_model_T RT_MODEL_FX150_model_T;

#ifndef DEFINED_TYPEDEF_FOR_MavVehileInfo_
#define DEFINED_TYPEDEF_FOR_MavVehileInfo_

typedef struct {
  int32_T copterID;
  int32_T vehicleType;
  real_T runnedTime;
  real32_T VelE[3];
  real32_T PosE[3];
  real32_T AngEuler[3];
  real32_T AngQuatern[4];
  real32_T MotorRPMS[8];
  real32_T AccB[3];
  real32_T RateB[3];
  real_T PosGPS[3];
} MavVehileInfo;

#endif

#ifndef DEFINED_TYPEDEF_FOR_MavLinkGPS_
#define DEFINED_TYPEDEF_FOR_MavLinkGPS_

typedef struct {
  uint32_T time_usec;
  int32_T lat;
  int32_T lon;
  int32_T alt;
  uint16_T eph;
  uint16_T epv;
  uint16_T vel;
  int16_T vn;
  int16_T ve;
  int16_T vd;
  uint16_T cog;
  uint8_T fix_type;
  uint8_T satellites_visible;
} MavLinkGPS;

#endif

#ifndef DEFINED_TYPEDEF_FOR_MavLinkSensor_
#define DEFINED_TYPEDEF_FOR_MavLinkSensor_

typedef struct {
  uint32_T time_usec;
  real32_T xacc;
  real32_T yacc;
  real32_T zacc;
  real32_T xgyro;
  real32_T ygyro;
  real32_T zgyro;
  real32_T xmag;
  real32_T ymag;
  real32_T zmag;
  real32_T abs_pressure;
  real32_T diff_pressure;
  real32_T pressure_alt;
  real32_T temperature;
  uint32_T fields_updated;
} MavLinkSensor;

#endif

#ifndef DEFINED_TYPEDEF_FOR_MavLinkStateQuat_
#define DEFINED_TYPEDEF_FOR_MavLinkStateQuat_

typedef struct {
  uint32_T time_usec;
  real32_T attitude_quaternion[4];
  real32_T rollspeed;
  real32_T pitchspeed;
  real32_T yawspeed;
  int32_T lat;
  int32_T lon;
  int32_T alt;
  int16_T vx;
  int16_T vy;
  int16_T vz;
  uint16_T ind_airspeed;
  uint16_T true_airspeed;
  int16_T xacc;
  int16_T yacc;
  int16_T zacc;
} MavLinkStateQuat;

#endif

// Block states (default storage) for system '<S39>/Negative Trace'
typedef struct {
  int8_T FindMaximumDiagonalValue_Active;// '<S88>/Find Maximum Diagonal Value'
} DW_NegativeTrace_FX150_model_T;

// Block states (default storage) for system '<S90>/If Warning//Error'
typedef struct {
  void* Assertion_slioAccessor;        // '<S119>/Assertion'
  void* Assertion_slioAccessor_g;      // '<S120>/Assertion'
  void* Assertion_slioAccessor_n;      // '<S121>/Assertion'
  void* Assertion_slioAccessor_m;      // '<S122>/Assertion'
} DW_IfWarningError_FX150_model_T;

// Block signals for system '<S2>/Properller Linear-Static Dynamics'
typedef struct {
  real_T Thrust_vector[8];             // '<S7>/Add'
  real_T Torque_vector[8];             // '<S7>/Add1'
  real_T y[8];                         // '<S7>/MATLAB Function'
} B_ProperllerLinearStaticDynam_T;

// Block signals (default storage)
typedef struct {
  real_T Sum1[3];                      // '<S5>/Sum1'
  real_T Transpose1[3];                // '<S6>/Transpose1'
  real_T Transpose2[3];                // '<S6>/Transpose2'
  real_T q0;                           // '<S58>/q0'
  real_T q1;                           // '<S58>/q1'
  real_T q2;                           // '<S58>/q2'
  real_T q3;                           // '<S58>/q3'
  real_T SinCos_o1;                    // '<S14>/SinCos'
  real_T SinCos_o2;                    // '<S14>/SinCos'
  real_T Switch;                       // '<S22>/Switch'
  real_T TrigonometricFunction1;       // '<S29>/Trigonometric Function1'
  real_T TrigonometricFunction2;       // '<S29>/Trigonometric Function2'
  real_T Switch_g;                     // '<S23>/Switch'
  real_T MatrixConcatenate[3];         // '<S11>/Matrix Concatenate'
  real_T Product[3];                   // '<S55>/Product'
  real_T Merge[4];                     // '<S40>/Merge'
  real_T Merge_m[4];                   // '<S39>/Merge'
  real_T Gain[3];                      // '<S264>/Gain'
  real_T Selector1[9];                 // '<S49>/Selector1'
  real_T Selector[9];                  // '<S49>/Selector'
  real_T Selector2[9];                 // '<S49>/Selector2'
  real_T Product2[3];                  // '<S49>/Product2'
  real_T Product4[3];                  // '<S253>/Product4'
  real_T Product4_j[3];                // '<S254>/Product4'
  real_T u80deg;                       // '<S261>/+//- 180 deg'
  real_T u0deg;                        // '<S261>/+//- 90 deg'
  real_T sincos_o1[2];                 // '<S295>/sincos'
  real_T sincos_o2[2];                 // '<S295>/sincos'
  real_T olat;                         // '<S296>/olat'
  real_T Gain_h;                       // '<S261>/Gain'
  real_T oalt;                         // '<S296>/oalt'
  real_T Product4_c[3];                // '<S255>/Product4'
  real_T Product4_p;                   // '<S256>/Product4'
  real_T Product4_k;                   // '<S257>/Product4'
  real_T Product4_l[3];                // '<S226>/Product4'
  real_T SinCos_o1_c;                  // '<S230>/SinCos'
  real_T SinCos_o2_h;                  // '<S230>/SinCos'
  real_T Switch_m;                     // '<S238>/Switch'
  real_T TrigonometricFunction1_e;     // '<S245>/Trigonometric Function1'
  real_T TrigonometricFunction2_n;     // '<S245>/Trigonometric Function2'
  real_T Switch_b;                     // '<S239>/Switch'
  real_T Merge_l[4];                   // '<S181>/Merge'
  real_T Sum_a[3];                     // '<S38>/Sum'
  real_T TmpSignalConversionAtq0q1q2q3_a[4];// '<S48>/qdot'
  real_T BiasGain1[3];                 // '<S182>/BiasGain1'
  real_T Sum2[3];                      // '<S270>/Sum2'
  real_T Sum2_l[3];                    // '<S281>/Sum2'
  real_T Gain_b[11];                   // '<S294>/Gain'
  real_T Gain1[11];                    // '<S294>/Gain1'
  real_T OutportBufferForcp13[13];
  real_T OutportBufferForsp13[13];
  real_T b2;                           // '<S293>/b2'
  real_T a2;                           // '<S293>/a2'
  real_T c2;                           // '<S336>/Sum1'
  real_T a4;                           // '<S338>/a4'
  real_T c4;                           // '<S338>/Sum9'
  real_T sqrt_h;                       // '<S293>/sqrt'
  real_T Product11;                    // '<S333>/Product11'
  real_T Product4_d;                   // '<S334>/Product4'
  real_T c2_n;                         // '<S339>/Sum1'
  real_T Product12;                    // '<S339>/Product12'
  real_T sqrt_p;                       // '<S340>/sqrt'
  real_T Sum1_n[4];                    // '<S292>/Sum1'
  real_T Sum1_p;                       // '<S301>/Sum1'
  real_T Sum2_j;                       // '<S301>/Sum2'
  real_T Sum3;                         // '<S301>/Sum3'
  real_T Sum5;                         // '<S301>/Sum5'
  real_T Sum2_b[169];                  // '<S303>/Sum2'
  real_T Merge1_d;                     // '<S302>/Merge1'
  real_T Assignment_h[169];            // '<S302>/Assignment'
  real_T Merge_ja;                     // '<S302>/Merge'
  real_T Assignment_snorm[169];        // '<S302>/Assignment_snorm'
  real_T Product2_i;                   // '<S304>/Product2'
  real_T Assignment2_e[13];            // '<S309>/Assignment2'
  real_T Assignment2_l[13];            // '<S308>/Assignment2'
  real_T F1[3];                        // '<S6>/Ground Model'
  real_T M1[3];                        // '<S6>/Ground Model'
  real_T Merge_n;                      // '<S75>/Merge'
  uint32_T fields_updated;             // '<S183>/Data Type Conversion6'
  int32_T copterID;                    // '<S4>/Data Type Conversion'
  int32_T vehicleType;                 // '<S4>/Data Type Conversion2'
  uint16_T eph;                        // '<S182>/Data Type Conversion8'
  uint16_T epv;                        // '<S182>/Data Type Conversion9'
  uint8_T fix_type;                    // '<S182>/Data Type Conversion10'
  uint8_T satellites_visible;          // '<S182>/Data Type Conversion11'
  B_ProperllerLinearStaticDynam_T ProperllerLinearStaticDynamic_e;
                                    // '<S2>/Properller Linear-Static Dynamics'
} B_FX150_model_T;

// Block states (default storage) for system '<Root>'
typedef struct {
  real_T UnitDelay1_DSTATE[2];         // '<S341>/Unit Delay1'
  real_T UnitDelay1_DSTATE_b;          // '<S301>/Unit Delay1'
  real_T UnitDelay3_DSTATE;            // '<S301>/Unit Delay3'
  real_T UnitDelay2_DSTATE_k;          // '<S301>/Unit Delay2'
  real_T UnitDelay4_DSTATE;            // '<S301>/Unit Delay4'
  real_T UnitDelay_DSTATE_c[169];      // '<S303>/Unit Delay'
  real_T UnitDelay_DSTATE_f[169];      // '<S330>/Unit Delay'
  real_T UnitDelay_DSTATE_m[169];      // '<S302>/Unit Delay'
  real_T UnitDelay1_DSTATE_h[169];     // '<S302>/Unit Delay1'
  real_T UnitDelay1_DSTATE_i[13];      // '<S304>/Unit Delay1'
  real_T UniformRandomNumber_NextOutput[3];// '<S5>/Uniform Random Number'
  real_T WGS84GravitySFunction_h;      // '<S11>/WGS84 Gravity S-Function'
  real_T WGS84GravitySFunction_phi;    // '<S11>/WGS84 Gravity S-Function'
  real_T WGS84GravitySFunction_lambda; // '<S11>/WGS84 Gravity S-Function'
  real_T WGS84GravitySFunction_gamma_h;// '<S11>/WGS84 Gravity S-Function'
  real_T WGS84GravitySFunction_gamma_phi;// '<S11>/WGS84 Gravity S-Function'
  real_T Product2_DWORK4[9];           // '<S49>/Product2'
  real_T UniformRandomNumber1_NextOutput[3];// '<S183>/Uniform Random Number1'
  real_T UniformRandomNumber2_NextOutput[3];// '<S183>/Uniform Random Number2'
  real_T otime_PreviousInput;          // '<S298>/otime'
  real_T olon_PreviousInput;           // '<S297>/olon'
  real_T olat_PreviousInput;           // '<S296>/olat'
  real_T oalt_PreviousInput;           // '<S296>/oalt'
  real_T UniformRandomNumber3_NextOutput[3];// '<S183>/Uniform Random Number3'
  real_T UniformRandomNumber_NextOutpu_p;// '<S183>/Uniform Random Number'
  real_T UniformRandomNumber4_NextOutput;// '<S183>/Uniform Random Number4'
  real_T UniformRandomNumber1_NextOutp_i[3];// '<S182>/Uniform Random Number1'
  real_T UniformRandomNumber4_NextOutp_b[3];// '<S182>/Uniform Random Number4'
  void* Assertion_slioAccessor;        // '<S282>/Assertion'
  void* Assertion_slioAccessor_i;      // '<S283>/Assertion'
  void* Assertion_slioAccessor_k;      // '<S284>/Assertion'
  void* Assertion_slioAccessor_p;      // '<S286>/Assertion'
  uint32_T RandSeed[3];                // '<S5>/Uniform Random Number'
  uint32_T RandSeed_p[3];              // '<S183>/Uniform Random Number1'
  uint32_T RandSeed_p1[3];             // '<S183>/Uniform Random Number2'
  uint32_T RandSeed_d[3];              // '<S183>/Uniform Random Number3'
  uint32_T RandSeed_c;                 // '<S183>/Uniform Random Number'
  uint32_T RandSeed_j;                 // '<S183>/Uniform Random Number4'
  uint32_T RandSeed_o[3];              // '<S182>/Uniform Random Number1'
  uint32_T RandSeed_ps[3];             // '<S182>/Uniform Random Number4'
  int_T q0q1q2q3_IWORK;                // '<S48>/q0 q1 q2 q3'
  int_T IntegratorSecondOrderLimited_MO[3];
                                   // '<S270>/Integrator, Second-Order Limited'
  int_T IntegratorSecondOrderLimited__m[3];
                                   // '<S281>/Integrator, Second-Order Limited'
  int8_T If_ActiveSubsystem;           // '<S75>/If'
  int8_T If_ActiveSubsystem_p;         // '<S40>/If'
  int8_T If_ActiveSubsystem_k;         // '<S39>/If'
  int8_T If_ActiveSubsystem_c;         // '<S181>/If'
  int8_T If1_ActiveSubsystem;          // '<S90>/If1'
  int8_T If1_ActiveSubsystem_k;        // '<S128>/If1'
  int8_T If1_ActiveSubsystem_o;        // '<S188>/If1'
  int8_T takeoffFlag;                  // '<S6>/Ground Model'
  int8_T landFlag;                     // '<S6>/Ground Model'
  uint8_T ForIterator_IterationMarker[7];// '<S300>/For Iterator'
  boolean_T IntegratorSecondOrderLimited_DW;
                                   // '<S270>/Integrator, Second-Order Limited'
  boolean_T IntegratorSecondOrderLimited__g;
                                   // '<S281>/Integrator, Second-Order Limited'
  boolean_T Convertfromgeodetictosphericalc;
                   // '<S290>/Convert from geodetic to  spherical coordinates '
  boolean_T Convertfromgeodetictospherica_k;
                    // '<S290>/Convert from geodetic to  spherical coordinates'
  boolean_T SpecialcaseNorthSouthGeographic;
                        // '<S301>/Special case - North//South Geographic Pole'
  DW_IfWarningError_FX150_model_T IfWarningError_a;// '<S188>/If Warning//Error' 
  DW_NegativeTrace_FX150_model_T NegativeTrace_i;// '<S181>/Negative Trace'
  DW_IfWarningError_FX150_model_T IfWarningError_i;// '<S128>/If Warning//Error' 
  DW_NegativeTrace_FX150_model_T NegativeTrace_e;// '<S40>/Negative Trace'
  DW_IfWarningError_FX150_model_T IfWarningError;// '<S90>/If Warning//Error'
  DW_NegativeTrace_FX150_model_T NegativeTrace;// '<S39>/Negative Trace'
} DW_FX150_model_T;

// Continuous states (default storage)
typedef struct {
  real_T IntegratorSecondOrderLimited_CS[6];
                                   // '<S270>/Integrator, Second-Order Limited'
  real_T pqr_CSTATE[3];                // '<S38>/p,q,r '
  real_T ubvbwb_CSTATE[3];             // '<S38>/ub,vb,wb'
  real_T q0q1q2q3_CSTATE[4];           // '<S48>/q0 q1 q2 q3'
  real_T xeyeze_CSTATE[3];             // '<S38>/xe,ye,ze'
  real_T IntegratorSecondOrderLimited__p[6];
                                   // '<S281>/Integrator, Second-Order Limited'
  real_T TransferFcn4_CSTATE;          // '<S227>/Transfer Fcn4'
  real_T TransferFcn1_CSTATE;          // '<S227>/Transfer Fcn1'
  real_T TransferFcn2_CSTATE;          // '<S227>/Transfer Fcn2'
} X_FX150_model_T;

// State derivatives (default storage)
typedef struct {
  real_T IntegratorSecondOrderLimited_CS[6];
                                   // '<S270>/Integrator, Second-Order Limited'
  real_T pqr_CSTATE[3];                // '<S38>/p,q,r '
  real_T ubvbwb_CSTATE[3];             // '<S38>/ub,vb,wb'
  real_T q0q1q2q3_CSTATE[4];           // '<S48>/q0 q1 q2 q3'
  real_T xeyeze_CSTATE[3];             // '<S38>/xe,ye,ze'
  real_T IntegratorSecondOrderLimited__p[6];
                                   // '<S281>/Integrator, Second-Order Limited'
  real_T TransferFcn4_CSTATE;          // '<S227>/Transfer Fcn4'
  real_T TransferFcn1_CSTATE;          // '<S227>/Transfer Fcn1'
  real_T TransferFcn2_CSTATE;          // '<S227>/Transfer Fcn2'
} XDot_FX150_model_T;

// State disabled
typedef struct {
  boolean_T IntegratorSecondOrderLimited_CS[6];
                                   // '<S270>/Integrator, Second-Order Limited'
  boolean_T pqr_CSTATE[3];             // '<S38>/p,q,r '
  boolean_T ubvbwb_CSTATE[3];          // '<S38>/ub,vb,wb'
  boolean_T q0q1q2q3_CSTATE[4];        // '<S48>/q0 q1 q2 q3'
  boolean_T xeyeze_CSTATE[3];          // '<S38>/xe,ye,ze'
  boolean_T IntegratorSecondOrderLimited__p[6];
                                   // '<S281>/Integrator, Second-Order Limited'
  boolean_T TransferFcn4_CSTATE;       // '<S227>/Transfer Fcn4'
  boolean_T TransferFcn1_CSTATE;       // '<S227>/Transfer Fcn1'
  boolean_T TransferFcn2_CSTATE;       // '<S227>/Transfer Fcn2'
} XDis_FX150_model_T;

#ifndef ODE4_INTG
#define ODE4_INTG

// ODE4 Integration Data
typedef struct {
  real_T *y;                           // output
  real_T *f[4];                        // derivatives
} ODE4_IntgData;

#endif

// External inputs (root inport signals with default storage)
typedef struct {
  real_T inPWMs[16];                   // '<Root>/inPWMs'
  real_T TerrainZ;                     // '<Root>/TerrainZ'
} ExtU_FX150_model_T;

// External outputs (root outports fed by signals with default storage)
typedef struct {
  MavLinkSensor MavHILSensor;          // '<Root>/MavHILSensor'
  MavLinkGPS MavHILGPS;                // '<Root>/MavHILGPS'
  MavVehileInfo MavVehile3DInfo;       // '<Root>/MavVehile3DInfo'
} ExtY_FX150_model_T;

// Parameters for system: '<S39>/Positive Trace'
struct P_PositiveTrace_FX150_model_T_ {
  real_T Constant_Value;               // Expression: 1
                                          //  Referenced by: '<S89>/Constant'

  real_T Gain_Gain;                    // Expression: 0.5
                                          //  Referenced by: '<S89>/Gain'

  real_T Gain1_Gain;                   // Expression: 2
                                          //  Referenced by: '<S89>/Gain1'

};

// Parameters for system: '<S39>/Positive Trace'
typedef struct P_PositiveTrace_FX150_model_T_ P_PositiveTrace_FX150_model_T;

// Parameters for system: '<S39>/Negative Trace'
struct P_NegativeTrace_FX150_model_T_ {
  real_T Constant_Value;               // Expression: 1
                                          //  Referenced by: '<S105>/Constant'

  real_T Gain_Gain;                    // Expression: 0.5
                                          //  Referenced by: '<S93>/Gain'

  real_T Constant1_Value;              // Expression: 0.5
                                          //  Referenced by: '<S104>/Constant1'

  real_T Constant2_Value[2];           // Expression: [0 1]
                                          //  Referenced by: '<S104>/Constant2'

  real_T Gain1_Gain;                   // Expression: 1
                                          //  Referenced by: '<S93>/Gain1'

  real_T Gain3_Gain;                   // Expression: 1
                                          //  Referenced by: '<S93>/Gain3'

  real_T Gain4_Gain;                   // Expression: 1
                                          //  Referenced by: '<S93>/Gain4'

  real_T Constant_Value_l;             // Expression: 1
                                          //  Referenced by: '<S110>/Constant'

  real_T Gain_Gain_l;                  // Expression: 0.5
                                          //  Referenced by: '<S94>/Gain'

  real_T Constant1_Value_e;            // Expression: 0.5
                                          //  Referenced by: '<S109>/Constant1'

  real_T Constant2_Value_n[2];         // Expression: [0 1]
                                          //  Referenced by: '<S109>/Constant2'

  real_T Gain1_Gain_n;                 // Expression: 1
                                          //  Referenced by: '<S94>/Gain1'

  real_T Gain2_Gain;                   // Expression: 1
                                          //  Referenced by: '<S94>/Gain2'

  real_T Gain3_Gain_h;                 // Expression: 1
                                          //  Referenced by: '<S94>/Gain3'

  real_T Constant_Value_d;             // Expression: 1
                                          //  Referenced by: '<S100>/Constant'

  real_T Gain_Gain_g;                  // Expression: 0.5
                                          //  Referenced by: '<S92>/Gain'

  real_T Constant1_Value_g;            // Expression: 0.5
                                          //  Referenced by: '<S99>/Constant1'

  real_T Constant2_Value_c[2];         // Expression: [0 1]
                                          //  Referenced by: '<S99>/Constant2'

  real_T Gain1_Gain_d;                 // Expression: 1
                                          //  Referenced by: '<S92>/Gain1'

  real_T Gain2_Gain_h;                 // Expression: 1
                                          //  Referenced by: '<S92>/Gain2'

  real_T Gain3_Gain_g;                 // Expression: 1
                                          //  Referenced by: '<S92>/Gain3'

};

// Parameters for system: '<S39>/Negative Trace'
typedef struct P_NegativeTrace_FX150_model_T_ P_NegativeTrace_FX150_model_T;

// Parameters for system: '<S90>/If Warning//Error'
struct P_IfWarningError_FX150_model_T_ {
  real_T Constant1_Value;              // Expression: 0
                                          //  Referenced by: '<S116>/Constant1'

  real_T Constant1_Value_d;            // Expression: 0
                                          //  Referenced by: '<S115>/Constant1'

  real_T Bias_Bias;                    // Expression: -1
                                          //  Referenced by: '<S118>/Bias'

  real_T Bias1_Bias[9];                // Expression: -eye(3)
                                          //  Referenced by: '<S117>/Bias1'

};

// Parameters for system: '<S90>/If Warning//Error'
typedef struct P_IfWarningError_FX150_model_T_ P_IfWarningError_FX150_model_T;

// Parameters (default storage)
struct P_FX150_model_T_ {
  real_T ModelInit_AngEuler[3];        // Variable: ModelInit_AngEuler
                                          //  Referenced by: '<S48>/Initial Euler Angles'

  real_T ModelInit_PosE[3];            // Variable: ModelInit_PosE
                                          //  Referenced by: '<S38>/xe,ye,ze'

  real_T ModelInit_RateB[3];           // Variable: ModelInit_RateB
                                          //  Referenced by: '<S38>/p,q,r '

  real_T ModelInit_VelB[3];            // Variable: ModelInit_VelB
                                          //  Referenced by: '<S38>/ub,vb,wb'

  real_T ModelParam_GPSEphFinal;       // Variable: ModelParam_GPSEphFinal
                                          //  Referenced by: '<S182>/ModelParam.GPSEphFinal'

  real_T ModelParam_GPSEpvFinal;       // Variable: ModelParam_GPSEpvFinal
                                          //  Referenced by: '<S182>/ModelParam.GPSEpvFinal'

  real_T ModelParam_GPSFix3DFix;       // Variable: ModelParam_GPSFix3DFix
                                          //  Referenced by: '<S182>/ModelParam_GPSFix3DFix'

  real_T ModelParam_GPSLatLong[2];     // Variable: ModelParam_GPSLatLong
                                          //  Referenced by:
                                          //    '<S8>/initial_pos'
                                          //    '<S224>/initial_pos'

  real_T ModelParam_GPSSatsVisible;    // Variable: ModelParam_GPSSatsVisible
                                          //  Referenced by: '<S182>/ModelParam.GPSSatsVisible'

  real_T ModelParam_GlobalNoiseGainSwitch;
                                   // Variable: ModelParam_GlobalNoiseGainSwitch
                                      //  Referenced by:
                                      //    '<S5>/ModelParam.noiseUpperWindBodyRatioSwitch'
                                      //    '<S226>/Constant1'
                                      //    '<S253>/Constant1'
                                      //    '<S254>/Constant1'
                                      //    '<S255>/Constant1'
                                      //    '<S256>/Constant1'
                                      //    '<S257>/Constant1'

  real_T ModelParam_envAltitude;       // Variable: ModelParam_envAltitude
                                          //  Referenced by:
                                          //    '<S5>/ModelParam.envAltitude'
                                          //    '<S182>/ModelParam.envAltitude'

  real_T ModelParam_motorJm;           // Variable: ModelParam_motorJm
                                          //  Referenced by: '<S6>/ModelParam.motorJm'

  real_T ModelParam_noiseBaroCoupleWithSpeed;
                                // Variable: ModelParam_noiseBaroCoupleWithSpeed
                                   //  Referenced by: '<S183>/ModelParam.noiseBaroCoupleWithSpeed'

  real_T ModelParam_noisePowerOffGainAccel;
                                  // Variable: ModelParam_noisePowerOffGainAccel
                                     //  Referenced by: '<S183>/AccelNoiseGainFunction'

  real_T ModelParam_noisePowerOffGainAccelZ;
                                 // Variable: ModelParam_noisePowerOffGainAccelZ
                                    //  Referenced by: '<S183>/AccelNoiseGainFunction'

  real_T ModelParam_noisePowerOffGainGyro;
                                   // Variable: ModelParam_noisePowerOffGainGyro
                                      //  Referenced by: '<S183>/GyroNoiseGainFunction'

  real_T ModelParam_noisePowerOffGainGyroZ;
                                  // Variable: ModelParam_noisePowerOffGainGyroZ
                                     //  Referenced by: '<S183>/GyroNoiseGainFunction'

  real_T ModelParam_noisePowerOffGainMag;
                                    // Variable: ModelParam_noisePowerOffGainMag
                                       //  Referenced by: '<S183>/MagNoiseGainFunction'

  real_T ModelParam_noisePowerOffGainMagZ;
                                   // Variable: ModelParam_noisePowerOffGainMagZ
                                      //  Referenced by: '<S183>/MagNoiseGainFunction'

  real_T ModelParam_noisePowerOnGainAccel;
                                   // Variable: ModelParam_noisePowerOnGainAccel
                                      //  Referenced by: '<S183>/AccelNoiseGainFunction'

  real_T ModelParam_noisePowerOnGainAccelZ;
                                  // Variable: ModelParam_noisePowerOnGainAccelZ
                                     //  Referenced by: '<S183>/AccelNoiseGainFunction'

  real_T ModelParam_noisePowerOnGainGyro;
                                    // Variable: ModelParam_noisePowerOnGainGyro
                                       //  Referenced by: '<S183>/GyroNoiseGainFunction'

  real_T ModelParam_noisePowerOnGainGyroZ;
                                   // Variable: ModelParam_noisePowerOnGainGyroZ
                                      //  Referenced by: '<S183>/GyroNoiseGainFunction'

  real_T ModelParam_noisePowerOnGainMag;
                                     // Variable: ModelParam_noisePowerOnGainMag
                                        //  Referenced by: '<S183>/MagNoiseGainFunction'

  real_T ModelParam_noisePowerOnGainMagZ;
                                    // Variable: ModelParam_noisePowerOnGainMagZ
                                       //  Referenced by: '<S183>/MagNoiseGainFunction'

  real_T ModelParam_noiseUpperWindBodyRatio;
                                 // Variable: ModelParam_noiseUpperWindBodyRatio
                                    //  Referenced by: '<S5>/ModelParam.noiseUpperWindBodyRatio'

  real_T ModelParam_uavCCm[3];         // Variable: ModelParam_uavCCm
                                          //  Referenced by: '<S6>/ModelParam.uavCCm'

  real_T ModelParam_uavCd[3];          // Variable: ModelParam_uavCd
                                          //  Referenced by: '<S6>/ModelParam.uavCd'

  real_T ModelParam_uavJ[9];           // Variable: ModelParam_uavJ
                                          //  Referenced by: '<S50>/Constant1'

  real_T ModelParam_uavMass;           // Variable: ModelParam_uavMass
                                          //  Referenced by:
                                          //    '<S4>/ModelParam.uavMass'
                                          //    '<S6>/ModelParam.uavMass'
                                          //    '<S50>/Constant'

  real_T ModelParam_uavR;              // Variable: ModelParam_uavR
                                          //  Referenced by: '<S6>/ModelParam.uavR'

  real_T aM;                           // Variable: aM
                                          //  Referenced by:
                                          //    '<S7>/Constant1'
                                          //    '<S7>/Gain1'

  real_T aT;                           // Variable: aT
                                          //  Referenced by: '<S7>/Gain'

  real_T bT;                           // Variable: bT
                                          //  Referenced by: '<S7>/Constant'

  real_T w1;                           // Variable: w1
                                          //  Referenced by: '<S7>/Constant2'

  real_T w2;                           // Variable: w2
                                          //  Referenced by: '<S7>/Constant3'

  real_T w3;                           // Variable: w3
                                          //  Referenced by: '<S7>/Constant4'

  int8_T ModelParam_uavType;           // Variable: ModelParam_uavType
                                          //  Referenced by:
                                          //    '<S4>/UAVType'
                                          //    '<S6>/ModelParam.uavType'

  real_T ThreeaxisInertialMeasurementUni[3];
                              // Mask Parameter: ThreeaxisInertialMeasurementUni
                                 //  Referenced by: '<S264>/Measurement bias'

  real_T ThreeaxisInertialMeasurementU_g[9];
                              // Mask Parameter: ThreeaxisInertialMeasurementU_g
                                 //  Referenced by: '<S264>/Scale factors & Cross-coupling  errors'

  real_T DirectionCosineMatrixtoQuaterni;
                              // Mask Parameter: DirectionCosineMatrixtoQuaterni
                                 //  Referenced by:
                                 //    '<S90>/If Warning//Error'
                                 //    '<S90>/Constant'

  real_T DirectionCosineMatrixtoQuater_g;
                              // Mask Parameter: DirectionCosineMatrixtoQuater_g
                                 //  Referenced by:
                                 //    '<S128>/If Warning//Error'
                                 //    '<S128>/Constant'

  real_T DirectionCosineMatrixtoQuater_k;
                              // Mask Parameter: DirectionCosineMatrixtoQuater_k
                                 //  Referenced by:
                                 //    '<S188>/If Warning//Error'
                                 //    '<S188>/Constant'

  real_T CompareToConstant_const;     // Mask Parameter: CompareToConstant_const
                                         //  Referenced by: '<S26>/Constant'

  real_T CompareToConstant_const_m; // Mask Parameter: CompareToConstant_const_m
                                       //  Referenced by: '<S24>/Constant'

  real_T CompareToConstant_const_j; // Mask Parameter: CompareToConstant_const_j
                                       //  Referenced by: '<S27>/Constant'

  real_T CompareToConstant_const_o; // Mask Parameter: CompareToConstant_const_o
                                       //  Referenced by: '<S20>/Constant'

  real_T CompareToConstant_const_k; // Mask Parameter: CompareToConstant_const_k
                                       //  Referenced by: '<S18>/Constant'

  real_T CompareToConstant_const_g; // Mask Parameter: CompareToConstant_const_g
                                       //  Referenced by: '<S21>/Constant'

  real_T CompareToConstant_const_mo;
                                   // Mask Parameter: CompareToConstant_const_mo
                                      //  Referenced by: '<S242>/Constant'

  real_T CompareToConstant_const_h; // Mask Parameter: CompareToConstant_const_h
                                       //  Referenced by: '<S240>/Constant'

  real_T CompareToConstant_const_n; // Mask Parameter: CompareToConstant_const_n
                                       //  Referenced by: '<S243>/Constant'

  real_T CompareToConstant_const_e; // Mask Parameter: CompareToConstant_const_e
                                       //  Referenced by: '<S236>/Constant'

  real_T CompareToConstant_const_f; // Mask Parameter: CompareToConstant_const_f
                                       //  Referenced by: '<S234>/Constant'

  real_T CompareToConstant_const_a; // Mask Parameter: CompareToConstant_const_a
                                       //  Referenced by: '<S237>/Constant'

  real_T ThreeaxisInertialMeasurementU_k[3];
                              // Mask Parameter: ThreeaxisInertialMeasurementU_k
                                 //  Referenced by: '<S265>/Measurement bias'

  real_T ThreeaxisInertialMeasurementU_n[3];
                              // Mask Parameter: ThreeaxisInertialMeasurementU_n
                                 //  Referenced by: '<S265>/g-sensitive bias'

  real_T ThreeaxisInertialMeasurementU_m[9];
                              // Mask Parameter: ThreeaxisInertialMeasurementU_m
                                 //  Referenced by: '<S265>/Scale factors & Cross-coupling  errors '

  real_T ThreeaxisInertialMeasurementU_f[3];
                              // Mask Parameter: ThreeaxisInertialMeasurementU_f
                                 //  Referenced by: '<S264>/wl_ins'

  real_T CustomVariableMass6DOFQuaternio;
                              // Mask Parameter: CustomVariableMass6DOFQuaternio
                                 //  Referenced by: '<S59>/High Gain Quaternion Normalization'

  real_T CheckAltitude_max;            // Mask Parameter: CheckAltitude_max
                                          //  Referenced by: '<S282>/max_val'

  real_T CheckLatitude_max;            // Mask Parameter: CheckLatitude_max
                                          //  Referenced by: '<S283>/max_val'

  real_T CheckLongitude_max;           // Mask Parameter: CheckLongitude_max
                                          //  Referenced by: '<S284>/max_val'

  real_T Istimewithinmodellimits_max;
                                  // Mask Parameter: Istimewithinmodellimits_max
                                     //  Referenced by: '<S286>/max_val'

  real_T CheckAltitude_min;            // Mask Parameter: CheckAltitude_min
                                          //  Referenced by: '<S282>/min_val'

  real_T CheckLatitude_min;            // Mask Parameter: CheckLatitude_min
                                          //  Referenced by: '<S283>/min_val'

  real_T CheckLongitude_min;           // Mask Parameter: CheckLongitude_min
                                          //  Referenced by: '<S284>/min_val'

  real_T Istimewithinmodellimits_min;
                                  // Mask Parameter: Istimewithinmodellimits_min
                                     //  Referenced by: '<S286>/min_val'

  real_T FlatEarthtoLLA_psi;           // Mask Parameter: FlatEarthtoLLA_psi
                                          //  Referenced by: '<S14>/ref_pos'

  real_T FlatEarthtoLLA_psi_k;         // Mask Parameter: FlatEarthtoLLA_psi_k
                                          //  Referenced by: '<S230>/ref_pos'

  real_T DirectionCosineMatrixtoQuater_h;
                              // Mask Parameter: DirectionCosineMatrixtoQuater_h
                                 //  Referenced by: '<S90>/If Warning//Error'

  real_T DirectionCosineMatrixtoQuate_ki;
                              // Mask Parameter: DirectionCosineMatrixtoQuate_ki
                                 //  Referenced by: '<S128>/If Warning//Error'

  real_T DirectionCosineMatrixtoQuater_c;
                              // Mask Parameter: DirectionCosineMatrixtoQuater_c
                                 //  Referenced by: '<S188>/If Warning//Error'

  real_T ThreeaxisInertialMeasurementU_e;
                              // Mask Parameter: ThreeaxisInertialMeasurementU_e
                                 //  Referenced by:
                                 //    '<S270>/2*zeta * wn'
                                 //    '<S270>/wn^2'

  real_T ThreeaxisInertialMeasurementU_o;
                              // Mask Parameter: ThreeaxisInertialMeasurementU_o
                                 //  Referenced by:
                                 //    '<S281>/2*zeta * wn'
                                 //    '<S281>/wn^2'

  real_T ThreeaxisInertialMeasurement_k4;
                              // Mask Parameter: ThreeaxisInertialMeasurement_k4
                                 //  Referenced by: '<S270>/2*zeta * wn'

  real_T ThreeaxisInertialMeasurementU_l;
                              // Mask Parameter: ThreeaxisInertialMeasurementU_l
                                 //  Referenced by: '<S281>/2*zeta * wn'

  real_T Bias_Bias;                    // Expression: -90
                                          //  Referenced by: '<S16>/Bias'

  real_T Gain_Gain;                    // Expression: -1
                                          //  Referenced by: '<S16>/Gain'

  real_T Bias1_Bias;                   // Expression: +90
                                          //  Referenced by: '<S16>/Bias1'

  real_T Bias_Bias_h;                  // Expression: 180
                                          //  Referenced by: '<S19>/Bias'

  real_T Bias1_Bias_o;                 // Expression: -180
                                          //  Referenced by: '<S19>/Bias1'

  real_T Bias_Bias_c;                  // Expression: 180
                                          //  Referenced by: '<S17>/Bias'

  real_T Bias1_Bias_l;                 // Expression: -180
                                          //  Referenced by: '<S17>/Bias1'

  real_T Constant1_Value;              // Expression: 0
                                          //  Referenced by: '<S13>/Constant1'

  real_T Constant_Value;               // Expression: 180
                                          //  Referenced by: '<S13>/Constant'

  real_T Bias_Bias_hx;                 // Expression: -90
                                          //  Referenced by: '<S22>/Bias'

  real_T Gain_Gain_f;                  // Expression: -1
                                          //  Referenced by: '<S22>/Gain'

  real_T Bias1_Bias_k;                 // Expression: +90
                                          //  Referenced by: '<S22>/Bias1'

  real_T Constant2_Value;              // Expression: 360
                                          //  Referenced by: '<S25>/Constant2'

  real_T Bias_Bias_p;                  // Expression: 180
                                          //  Referenced by: '<S25>/Bias'

  real_T Bias1_Bias_p;                 // Expression: -180
                                          //  Referenced by: '<S25>/Bias1'

  real_T Constant2_Value_e;            // Expression: 360
                                          //  Referenced by: '<S23>/Constant2'

  real_T Bias_Bias_b;                  // Expression: 180
                                          //  Referenced by: '<S23>/Bias'

  real_T Bias1_Bias_d;                 // Expression: -180
                                          //  Referenced by: '<S23>/Bias1'

  real_T Constant_Value_l;             // Expression: 1
                                          //  Referenced by: '<S76>/Constant'

  real_T Constant_Value_b;             // Expression: 1
                                          //  Referenced by: '<S77>/Constant'

  real_T Bias_Bias_o;                  // Expression: -90
                                          //  Referenced by: '<S232>/Bias'

  real_T Gain_Gain_m;                  // Expression: -1
                                          //  Referenced by: '<S232>/Gain'

  real_T Bias1_Bias_h;                 // Expression: +90
                                          //  Referenced by: '<S232>/Bias1'

  real_T Bias_Bias_d;                  // Expression: 180
                                          //  Referenced by: '<S235>/Bias'

  real_T Bias1_Bias_di;                // Expression: -180
                                          //  Referenced by: '<S235>/Bias1'

  real_T Bias_Bias_k;                  // Expression: 180
                                          //  Referenced by: '<S233>/Bias'

  real_T Bias1_Bias_n;                 // Expression: -180
                                          //  Referenced by: '<S233>/Bias1'

  real_T Constant1_Value_i;            // Expression: 0
                                          //  Referenced by: '<S229>/Constant1'

  real_T Constant_Value_f;             // Expression: 180
                                          //  Referenced by: '<S229>/Constant'

  real_T Bias_Bias_j;                  // Expression: -90
                                          //  Referenced by: '<S238>/Bias'

  real_T Gain_Gain_g;                  // Expression: -1
                                          //  Referenced by: '<S238>/Gain'

  real_T Bias1_Bias_hn;                // Expression: +90
                                          //  Referenced by: '<S238>/Bias1'

  real_T Constant2_Value_m;            // Expression: 360
                                          //  Referenced by: '<S241>/Constant2'

  real_T Bias_Bias_a;                  // Expression: 180
                                          //  Referenced by: '<S241>/Bias'

  real_T Bias1_Bias_ks;                // Expression: -180
                                          //  Referenced by: '<S241>/Bias1'

  real_T Constant2_Value_ek;           // Expression: 360
                                          //  Referenced by: '<S239>/Constant2'

  real_T Bias_Bias_m;                  // Expression: 180
                                          //  Referenced by: '<S239>/Bias'

  real_T Bias1_Bias_dn;                // Expression: -180
                                          //  Referenced by: '<S239>/Bias1'

  real_T pp13_Y0[13];                  // Expression: ones(1,maxdef+1)
                                          //  Referenced by: '<S308>/pp[13]'

  real_T Constant_Value_o;             // Expression: 1
                                          //  Referenced by: '<S308>/Constant'

  real_T pp13_Y0_i[13];                // Expression: ones(1,maxdef+1)
                                          //  Referenced by: '<S309>/pp[13]'

  real_T k1313_Value[169];             // Expression: k
                                          //  Referenced by: '<S309>/k[13][13]'

  real_T bpp_Y0;                       // Expression: 0
                                          //  Referenced by: '<S304>/bpp'

  real_T Constant_Value_i;             // Expression: fm(2)
                                          //  Referenced by: '<S304>/Constant'

  real_T Constant1_Value_d;            // Expression: 1
                                          //  Referenced by: '<S304>/Constant1'

  real_T UnitDelay1_InitialCondition[13];// Expression: ones(1,maxdef+1)
                                            //  Referenced by: '<S304>/Unit Delay1'

  real_T Constant_Value_h;             // Expression: 1
                                          //  Referenced by: '<S312>/Constant'

  real_T Gain1_Gain;                   // Expression: 1
                                          //  Referenced by: '<S312>/Gain1'

  real_T Gain2_Gain;                   // Expression: 1
                                          //  Referenced by: '<S312>/Gain2'

  real_T Constant_Value_j;             // Expression: 1
                                          //  Referenced by: '<S314>/Constant'

  real_T Constant_Value_hl;            // Expression: 1
                                          //  Referenced by: '<S315>/Constant'

  real_T Constant1_Value_e;            // Expression: 0
                                          //  Referenced by: '<S318>/Constant1'

  real_T Constant_Value_bv;            // Expression: 0
                                          //  Referenced by: '<S318>/Constant'

  real_T Switch_Threshold;             // Expression: 0.5
                                          //  Referenced by: '<S318>/Switch'

  real_T k1313_Value_a[169];           // Expression: k
                                          //  Referenced by: '<S318>/k[13][13]'

  real_T Switch1_Threshold;            // Expression: 0.5
                                          //  Referenced by: '<S318>/Switch1'

  real_T dp1313_Y0[169];               // Expression: zeros(maxdef+1,maxdef+1)
                                          //  Referenced by: '<S302>/dp[13][13]'

  real_T snorm169_Y0[169];             // Expression: snorm
                                          //  Referenced by: '<S302>/snorm[169]'

  real_T UnitDelay_InitialCondition[169];// Expression: zeros(maxdef+1,maxdef+1)
                                            //  Referenced by: '<S302>/Unit Delay'

  real_T UnitDelay1_InitialCondition_n[169];// Expression: snorm
                                               //  Referenced by: '<S302>/Unit Delay1'

  real_T Merge1_InitialOutput;         // Expression: 0
                                          //  Referenced by: '<S302>/Merge1'

  real_T Merge_InitialOutput;          // Expression: 0
                                          //  Referenced by: '<S302>/Merge'

  real_T zerosmaxdef1maxdef1_Value[169];// Expression: zeros(maxdef+1,maxdef+1)
                                           //  Referenced by: '<S330>/zeros(maxdef+1,maxdef+1)'

  real_T Gain_Gain_f1;                 // Expression: 1
                                          //  Referenced by: '<S331>/Gain'

  real_T tc1313_Y0[169];               // Expression: zeros(maxdef+1,maxdef+1)
                                          //  Referenced by: '<S303>/tc[13][13]'

  real_T UnitDelay_InitialCondition_c[169];// Expression: zeros(maxdef+1,maxdef+1)
                                              //  Referenced by: '<S303>/Unit Delay'

  real_T cmaxdefmaxdef_Value[169];     // Expression: c
                                          //  Referenced by: '<S303>/c[maxdef][maxdef]'

  real_T cdmaxdefmaxdef_Value[169];    // Expression: cd
                                          //  Referenced by: '<S303>/cd[maxdef][maxdef]'

  real_T UnitDelay_InitialCondition_m[169];// Expression: zeros(maxdef+1,maxdef+1)
                                              //  Referenced by: '<S330>/Unit Delay'

  real_T bt_Y0;                        // Expression: 0
                                          //  Referenced by: '<S300>/bt'

  real_T bp_Y0;                        // Expression: 0
                                          //  Referenced by: '<S300>/bp'

  real_T br_Y0;                        // Expression: 0
                                          //  Referenced by: '<S300>/br'

  real_T bpp_Y0_p;                     // Expression: 0
                                          //  Referenced by: '<S300>/bpp'

  real_T Constant1_Value_l;            // Expression: 1
                                          //  Referenced by: '<S306>/Constant1'

  real_T Merge_InitialOutput_n;        // Expression: 0
                                          //  Referenced by: '<S306>/Merge'

  real_T fm_Value[13];                 // Expression: fm
                                          //  Referenced by: '<S301>/fm'

  real_T Merge1_InitialOutput_h;       // Expression: 0
                                          //  Referenced by: '<S306>/Merge1'

  real_T fn_Value[13];                 // Expression: fn
                                          //  Referenced by: '<S301>/fn'

  real_T Constant1_Value_k;            // Expression: 0
                                          //  Referenced by: '<S307>/Constant1'

  real_T UnitDelay1_InitialCondition_l;// Expression: 0
                                          //  Referenced by: '<S301>/Unit Delay1'

  real_T UnitDelay3_InitialCondition;  // Expression: 0
                                          //  Referenced by: '<S301>/Unit Delay3'

  real_T UnitDelay2_InitialCondition;  // Expression: 0
                                          //  Referenced by: '<S301>/Unit Delay2'

  real_T UnitDelay4_InitialCondition;  // Expression: 0
                                          //  Referenced by: '<S301>/Unit Delay4'

  real_T btbpbrbpp_Y0[4];              // Expression: [0 0 0 0]
                                          //  Referenced by: '<S292>/bt,bp,br,bpp'

  real_T UnitDelay_InitialCondition_k; // Expression: 0
                                          //  Referenced by: '<S292>/Unit Delay'

  real_T UnitDelay2_InitialCondition_l[4];// Expression: [0 0 0 0]
                                             //  Referenced by: '<S292>/Unit Delay2'

  real_T r_Y0;                         // Expression: 6378.137
                                          //  Referenced by: '<S293>/r'

  real_T ct_Y0;                        // Expression: 1
                                          //  Referenced by: '<S293>/ct'

  real_T st_Y0;                        // Expression: 0
                                          //  Referenced by: '<S293>/st'

  real_T sa_Y0;                        // Expression: 0
                                          //  Referenced by: '<S293>/sa'

  real_T ca_Y0;                        // Expression: 0
                                          //  Referenced by: '<S293>/ca'

  real_T b_Value;                      // Expression: 6356.7523142
                                          //  Referenced by: '<S293>/b'

  real_T a_Value;                      // Expression: 6378.137
                                          //  Referenced by: '<S293>/a'

  real_T Gain_Gain_c;                  // Expression: 2
                                          //  Referenced by: '<S338>/Gain'

  real_T Constant_Value_p;             // Expression: 1
                                          //  Referenced by: '<S340>/Constant'

  real_T sp11_Y0[11];                  // Expression: (1:(maxdef-1))
                                          //  Referenced by: '<S341>/sp[11]'

  real_T cp11_Y0[11];                  // Expression: (1:(maxdef-1))
                                          //  Referenced by: '<S341>/cp[11]'

  real_T Constant_Value_o2[11];        // Expression: [1:maxdef-1]
                                          //  Referenced by: '<S341>/Constant'

  real_T UnitDelay1_InitialCondition_e;// Expression: 0
                                          //  Referenced by: '<S341>/Unit Delay1'

  real_T ForIterator_IterationLimit;   // Expression: maxdef-1
                                          //  Referenced by: '<S341>/For Iterator'

  real_T cpm1spm1_Threshold;           // Expression: 1
                                          //  Referenced by: '<S341>/cp[m-1] sp[m-1]'

  real_T Constant1_Value_j[11];        // Expression: [1:maxdef-1]
                                          //  Referenced by: '<S341>/Constant1'

  real_T sp13_Y0[13];                  // Expression: [0 0 (1:(maxdef-1))]
                                          //  Referenced by: '<S294>/sp[13]'

  real_T cp13_Y0[13];                  // Expression: [1 1 (1:(maxdef-1))]
                                          //  Referenced by: '<S294>/cp[13]'

  real_T Gain_Gain_ct;                 // Expression: 1
                                          //  Referenced by: '<S294>/Gain'

  real_T Gain1_Gain_d;                 // Expression: 1
                                          //  Referenced by: '<S294>/Gain1'

  real_T cp1_Value;                    // Expression: 1
                                          //  Referenced by: '<S294>/cp[1]'

  real_T sp1_Value;                    // Expression: 0
                                          //  Referenced by: '<S294>/sp[1]'

  real_T Gain_clock_Gain;              // Expression: 1E6
                                          //  Referenced by: '<S4>/Gain_clock'

  real_T IntegratorSecondOrderLimited_IC;// Expression: 0
                                            //  Referenced by: '<S270>/Integrator, Second-Order Limited'

  real_T IntegratorSecondOrderLimited__l;// Expression: 0
                                            //  Referenced by: '<S270>/Integrator, Second-Order Limited'

  real_T Constant_Value_bvc;           // Expression: dtype_a
                                          //  Referenced by: '<S266>/Constant'

  real_T Constant_111_Value[3];        // Expression: [1,1,1]
                                          //  Referenced by: '<S5>/Constant_[1 1 1]'

  real_T UniformRandomNumber_Minimum[3];// Expression: [-1,-1,-0.5]
                                           //  Referenced by: '<S5>/Uniform Random Number'

  real_T UniformRandomNumber_Maximum[3];// Expression: [1,1,0.5]
                                           //  Referenced by: '<S5>/Uniform Random Number'

  real_T UniformRandomNumber_Seed[3];  // Expression: [564565,6846798,46545]
                                          //  Referenced by: '<S5>/Uniform Random Number'

  real_T u2_Gain;                      // Expression: 0.5
                                          //  Referenced by: '<S58>/1//2'

  real_T Gain_Gain_e;                  // Expression: 2
                                          //  Referenced by: '<S63>/Gain'

  real_T Gain_Gain_a;                  // Expression: 2
                                          //  Referenced by: '<S66>/Gain'

  real_T Gain_Gain_n;                  // Expression: 2
                                          //  Referenced by: '<S61>/Gain'

  real_T Gain_Gain_h;                  // Expression: 2
                                          //  Referenced by: '<S67>/Gain'

  real_T Gain_Gain_gb;                 // Expression: 2
                                          //  Referenced by: '<S62>/Gain'

  real_T Gain_Gain_o;                  // Expression: 2
                                          //  Referenced by: '<S65>/Gain'

  real_T Constant2_Value_h;            // Expression: 1
                                          //  Referenced by: '<S29>/Constant2'

  real_T Constant1_Value_j2;           // Expression: R
                                          //  Referenced by: '<S29>/Constant1'

  real_T Constant_Value_e;             // Expression: 1
                                          //  Referenced by: '<S31>/Constant'

  real_T Constant_Value_jx;            // Expression: 1
                                          //  Referenced by: '<S33>/Constant'

  real_T Constant_Value_i0;            // Expression: F
                                          //  Referenced by: '<S32>/Constant'

  real_T f_Value;                      // Expression: 1
                                          //  Referenced by: '<S32>/f'

  real_T Constant_Value_d;             // Expression: 1
                                          //  Referenced by: '<S29>/Constant'

  real_T Constant3_Value;              // Expression: 1
                                          //  Referenced by: '<S29>/Constant3'

  real_T Constant2_Value_d;            // Expression: 360
                                          //  Referenced by: '<S19>/Constant2'

  real_T Constant_Value_e5;            // Expression: 180
                                          //  Referenced by: '<S12>/Constant'

  real_T Constant1_Value_b;            // Expression: 0
                                          //  Referenced by: '<S12>/Constant1'

  real_T Constant2_Value_g;            // Expression: 360
                                          //  Referenced by: '<S17>/Constant2'

  real_T JulianDate_Value;             // Expression: juliandate(year,month,day)
                                          //  Referenced by: '<S11>/Julian Date'

  real_T Merge_InitialOutput_m[4];     // Expression: [1 0 0 0]
                                          //  Referenced by: '<S40>/Merge'

  real_T Merge_InitialOutput_ne[4];    // Expression: [1 0 0 0]
                                          //  Referenced by: '<S39>/Merge'

  real_T ZeroOrderHold1_Gain;          // Expression: 1
                                          //  Referenced by: '<S264>/Zero-Order Hold1'

  real_T ZeroOrderHold2_Gain;          // Expression: 1
                                          //  Referenced by: '<S264>/Zero-Order Hold2'

  real_T ZeroOrderHold_Gain;           // Expression: 1
                                          //  Referenced by: '<S264>/Zero-Order Hold'

  real_T centerofgravity_Value[3];     // Expression: [0 0 0]
                                          //  Referenced by: '<S183>/center of gravity'

  real_T ZeroOrderHold4_Gain;          // Expression: 1
                                          //  Referenced by: '<S264>/Zero-Order Hold4'

  real_T Gain_Gain_j[3];               // Expression: [1 -1 1]
                                          //  Referenced by: '<S264>/Gain'

  real_T Constant2_Value_h4[9];        // Expression: zeros(3)
                                          //  Referenced by: '<S50>/Constant2'

  real_T ZeroOrderHold3_Gain;          // Expression: 1
                                          //  Referenced by: '<S264>/Zero-Order Hold3'

  real_T Switch_Threshold_n;           // Expression: 0.5
                                          //  Referenced by: '<S266>/Switch'

  real_T Saturation_UpperSat[3];       // Expression: a_sath
                                          //  Referenced by: '<S264>/Saturation'

  real_T Saturation_LowerSat[3];       // Expression: a_satl
                                          //  Referenced by: '<S264>/Saturation'

  real_T UniformRandomNumber1_Minimum[3];// Expression: -[0.1,0.1,0.2]
                                            //  Referenced by: '<S183>/Uniform Random Number1'

  real_T UniformRandomNumber1_Maximum[3];// Expression: [0.1,0.1,0.2]
                                            //  Referenced by: '<S183>/Uniform Random Number1'

  real_T UniformRandomNumber1_Seed[3]; // Expression: [12233,645554,678766]
                                          //  Referenced by: '<S183>/Uniform Random Number1'

  real_T Gain6_Gain;                   // Expression: 5
                                          //  Referenced by: '<S183>/Gain6'

  real_T Gain2_Gain_p;                 // Expression: 0.8
                                          //  Referenced by: '<S253>/Gain2'

  real_T Constant2_Value_l;            // Expression: 0.2
                                          //  Referenced by: '<S253>/Constant2'

  real_T IntegratorSecondOrderLimited__d;// Expression: 0
                                            //  Referenced by: '<S281>/Integrator, Second-Order Limited'

  real_T IntegratorSecondOrderLimited_du;// Expression: 0
                                            //  Referenced by: '<S281>/Integrator, Second-Order Limited'

  real_T Constant_Value_n;             // Expression: dtype_g
                                          //  Referenced by: '<S279>/Constant'

  real_T ZeroOrderHold_Gain_i;         // Expression: 1
                                          //  Referenced by: '<S265>/Zero-Order Hold'

  real_T ZeroOrderHold1_Gain_a;        // Expression: 1
                                          //  Referenced by: '<S265>/Zero-Order Hold1'

  real_T Switch_Threshold_b;           // Expression: 0.5
                                          //  Referenced by: '<S279>/Switch'

  real_T Saturation_UpperSat_e[3];     // Expression: g_sath
                                          //  Referenced by: '<S265>/Saturation'

  real_T Saturation_LowerSat_e[3];     // Expression: g_satl
                                          //  Referenced by: '<S265>/Saturation'

  real_T UniformRandomNumber2_Minimum[3];// Expression: -[0.01,0.01,0.01]
                                            //  Referenced by: '<S183>/Uniform Random Number2'

  real_T UniformRandomNumber2_Maximum[3];// Expression: [0.01,0.01,0.01]
                                            //  Referenced by: '<S183>/Uniform Random Number2'

  real_T UniformRandomNumber2_Seed[3]; // Expression: [3243,44556,2334343]
                                          //  Referenced by: '<S183>/Uniform Random Number2'

  real_T Gain7_Gain;                   // Expression: 5
                                          //  Referenced by: '<S183>/Gain7'

  real_T Gain2_Gain_o;                 // Expression: 0.8
                                          //  Referenced by: '<S254>/Gain2'

  real_T Constant2_Value_n;            // Expression: 0.2
                                          //  Referenced by: '<S254>/Constant2'

  real_T epoch_Value;                  // Expression: epoch
                                          //  Referenced by: '<S290>/epoch'

  real_T DecimalYear_Value;            // Expression: dyear
                                          //  Referenced by: '<S261>/Decimal Year'

  real_T otime_InitialCondition;       // Expression: -1000
                                          //  Referenced by: '<S298>/otime'

  real_T u80deg_UpperSat;              // Expression: 180.0
                                          //  Referenced by: '<S261>/+//- 180 deg'

  real_T u80deg_LowerSat;              // Expression: -180.0
                                          //  Referenced by: '<S261>/+//- 180 deg'

  real_T u0deg_UpperSat;               // Expression: 90.0
                                          //  Referenced by: '<S261>/+//- 90 deg'

  real_T u0deg_LowerSat;               // Expression: -90.0
                                          //  Referenced by: '<S261>/+//- 90 deg'

  real_T olon_InitialCondition;        // Expression: -1000
                                          //  Referenced by: '<S297>/olon'

  real_T olat_InitialCondition;        // Expression: -1000
                                          //  Referenced by: '<S296>/olat'

  real_T Saturation1_UpperSat;         // Expression: 100000
                                          //  Referenced by: '<S183>/Saturation1'

  real_T Saturation1_LowerSat;         // Expression: 0
                                          //  Referenced by: '<S183>/Saturation1'

  real_T uto1000000m_UpperSat;         // Expression: 1000000.0
                                          //  Referenced by: '<S261>/0 to 1,000,000 m'

  real_T uto1000000m_LowerSat;         // Expression: 0
                                          //  Referenced by: '<S261>/0 to 1,000,000 m'

  real_T Gain_Gain_fl;                 // Expression: 0.001
                                          //  Referenced by: '<S261>/Gain'

  real_T oalt_InitialCondition;        // Expression: -1000
                                          //  Referenced by: '<S296>/oalt'

  real_T re_Value;                     // Expression: 6371.2
                                          //  Referenced by: '<S290>/re'

  real_T Gain_Mag_Gain;                // Expression: 1
                                          //  Referenced by: '<S183>/Gain_Mag'

  real_T nT2Gauss_Gain;                // Expression: 1E-5
                                          //  Referenced by: '<S183>/nT2Gauss'

  real_T UniformRandomNumber3_Minimum[3];// Expression: -[0.01,0.01,0.01]
                                            //  Referenced by: '<S183>/Uniform Random Number3'

  real_T UniformRandomNumber3_Maximum[3];// Expression: [0.01,0.01,0.01]
                                            //  Referenced by: '<S183>/Uniform Random Number3'

  real_T UniformRandomNumber3_Seed[3]; // Expression: [45465,454534,1234232]
                                          //  Referenced by: '<S183>/Uniform Random Number3'

  real_T Gain8_Gain;                   // Expression: 2
                                          //  Referenced by: '<S183>/Gain8'

  real_T Gain2_Gain_m;                 // Expression: 0.8
                                          //  Referenced by: '<S255>/Gain2'

  real_T Constant2_Value_p;            // Expression: 0.2
                                          //  Referenced by: '<S255>/Constant2'

  real_T SeaLevelTemperature_Value;    // Expression: T0
                                          //  Referenced by: '<S258>/Sea Level  Temperature'

  real_T SeaLevelTemperature_Value_i;  // Expression: T0
                                          //  Referenced by: '<S9>/Sea Level  Temperature'

  real_T Saturation_UpperSat_g;        // Expression: 100000
                                          //  Referenced by: '<S5>/Saturation'

  real_T Saturation_LowerSat_a;        // Expression: 0
                                          //  Referenced by: '<S5>/Saturation'

  real_T Limitaltitudetotroposhere_Upper;// Expression: h_trop
                                            //  Referenced by: '<S9>/Limit  altitude  to troposhere'

  real_T Limitaltitudetotroposhere_Lower;// Expression: h0
                                            //  Referenced by: '<S9>/Limit  altitude  to troposhere'

  real_T LapseRate_Gain;               // Expression: L
                                          //  Referenced by: '<S9>/Lapse Rate'

  real_T uT0_Gain;                     // Expression: 1/T0
                                          //  Referenced by: '<S9>/1//T0'

  real_T Constant_Value_fn;            // Expression: g/(L*R)
                                          //  Referenced by: '<S9>/Constant'

  real_T rho0_Gain;                    // Expression: rho0
                                          //  Referenced by: '<S9>/rho0'

  real_T AltitudeofTroposphere_Value;  // Expression: h_trop
                                          //  Referenced by: '<S9>/Altitude of Troposphere'

  real_T LimitaltitudetoStratosphere_Upp;// Expression: 0
                                            //  Referenced by: '<S9>/Limit  altitude  to Stratosphere'

  real_T LimitaltitudetoStratosphere_Low;// Expression: h_trop-h_strat
                                            //  Referenced by: '<S9>/Limit  altitude  to Stratosphere'

  real_T gR_Gain;                      // Expression: g/R
                                          //  Referenced by: '<S9>/g//R'

  real_T u2rhoV2_Gain;                 // Expression: 1/2
                                          //  Referenced by: '<S251>/1//2rhoV^2'

  real_T UniformRandomNumber_Minimum_g;// Expression: -2
                                          //  Referenced by: '<S183>/Uniform Random Number'

  real_T UniformRandomNumber_Maximum_l;// Expression: 2
                                          //  Referenced by: '<S183>/Uniform Random Number'

  real_T UniformRandomNumber_Seed_n;   // Expression: 15634
                                          //  Referenced by: '<S183>/Uniform Random Number'

  real_T Gain5_Gain;                   // Expression: 0.2
                                          //  Referenced by: '<S183>/Gain5'

  real_T Gain2_Gain_b;                 // Expression: 0.7
                                          //  Referenced by: '<S256>/Gain2'

  real_T Constant2_Value_j;            // Expression: 0.3
                                          //  Referenced by: '<S256>/Constant2'

  real_T Saturation2_UpperSat;         // Expression: 100000
                                          //  Referenced by: '<S183>/Saturation2'

  real_T Saturation2_LowerSat;         // Expression: 0
                                          //  Referenced by: '<S183>/Saturation2'

  real_T Limitaltitudetotroposhere_Upp_i;// Expression: h_trop
                                            //  Referenced by: '<S258>/Limit  altitude  to troposhere'

  real_T Limitaltitudetotroposhere_Low_n;// Expression: h0
                                            //  Referenced by: '<S258>/Limit  altitude  to troposhere'

  real_T LapseRate_Gain_o;             // Expression: L
                                          //  Referenced by: '<S258>/Lapse Rate'

  real_T uT0_Gain_j;                   // Expression: 1/T0
                                          //  Referenced by: '<S258>/1//T0'

  real_T Constant_Value_m;             // Expression: g/(L*R)
                                          //  Referenced by: '<S258>/Constant'

  real_T P0_Gain;                      // Expression: P0
                                          //  Referenced by: '<S258>/P0'

  real_T AltitudeofTroposphere_Value_b;// Expression: h_trop
                                          //  Referenced by: '<S258>/Altitude of Troposphere'

  real_T LimitaltitudetoStratosphere_U_j;// Expression: 0
                                            //  Referenced by: '<S258>/Limit  altitude  to Stratosphere'

  real_T LimitaltitudetoStratosphere_L_h;// Expression: h_trop-h_strat
                                            //  Referenced by: '<S258>/Limit  altitude  to Stratosphere'

  real_T gR_Gain_d;                    // Expression: g/R
                                          //  Referenced by: '<S258>/g//R'

  real_T Gain_Gain_he;                 // Expression: 0.01
                                          //  Referenced by: '<S183>/Gain'

  real_T UniformRandomNumber4_Minimum; // Expression: -1
                                          //  Referenced by: '<S183>/Uniform Random Number4'

  real_T UniformRandomNumber4_Maximum; // Expression: 1
                                          //  Referenced by: '<S183>/Uniform Random Number4'

  real_T UniformRandomNumber4_Seed;    // Expression: 25634
                                          //  Referenced by: '<S183>/Uniform Random Number4'

  real_T Gain9_Gain;                   // Expression: 0.0005
                                          //  Referenced by: '<S183>/Gain9'

  real_T Gain2_Gain_l;                 // Expression: 0.7
                                          //  Referenced by: '<S257>/Gain2'

  real_T Constant2_Value_p1;           // Expression: 0.3
                                          //  Referenced by: '<S257>/Constant2'

  real_T Gain1_Gain_m;                 // Expression: 0.01
                                          //  Referenced by: '<S183>/Gain1'

  real_T TemperatureConstant_Value;    // Expression: 25
                                          //  Referenced by: '<S5>/TemperatureConstant'

  real_T Constant_Value_ni;            // Expression: 8191
                                          //  Referenced by: '<S183>/Constant'

  real_T UniformRandomNumber1_Minimum_e[3];// Expression: [-1,-1,-2]
                                              //  Referenced by: '<S182>/Uniform Random Number1'

  real_T UniformRandomNumber1_Maximum_b[3];// Expression: [1,1,2]
                                              //  Referenced by: '<S182>/Uniform Random Number1'

  real_T UniformRandomNumber1_Seed_f[3];// Expression: [1452,787,69]
                                           //  Referenced by: '<S182>/Uniform Random Number1'

  real_T BiasGain_Gain;                // Expression: 0.2
                                          //  Referenced by: '<S182>/BiasGain'

  real_T Gain2_Gain_n;                 // Expression: 0.7
                                          //  Referenced by: '<S226>/Gain2'

  real_T Constant2_Value_k;            // Expression: 0.3
                                          //  Referenced by: '<S226>/Constant2'

  real_T Constant2_Value_py;           // Expression: 1
                                          //  Referenced by: '<S245>/Constant2'

  real_T Constant1_Value_g;            // Expression: R
                                          //  Referenced by: '<S245>/Constant1'

  real_T Constant_Value_nid;           // Expression: 1
                                          //  Referenced by: '<S247>/Constant'

  real_T Constant_Value_i3;            // Expression: 1
                                          //  Referenced by: '<S249>/Constant'

  real_T Constant_Value_fu;            // Expression: F
                                          //  Referenced by: '<S248>/Constant'

  real_T f_Value_b;                    // Expression: 1
                                          //  Referenced by: '<S248>/f'

  real_T Constant_Value_hm;            // Expression: 1
                                          //  Referenced by: '<S245>/Constant'

  real_T Constant3_Value_p;            // Expression: 1
                                          //  Referenced by: '<S245>/Constant3'

  real_T Constant2_Value_d2;           // Expression: 360
                                          //  Referenced by: '<S235>/Constant2'

  real_T latScale_Gain;                // Expression: 1E7
                                          //  Referenced by: '<S182>/latScale'

  real_T Constant_Value_om;            // Expression: 180
                                          //  Referenced by: '<S228>/Constant'

  real_T Constant1_Value_m;            // Expression: 0
                                          //  Referenced by: '<S228>/Constant1'

  real_T Constant2_Value_c;            // Expression: 360
                                          //  Referenced by: '<S233>/Constant2'

  real_T lonScale_Gain;                // Expression: 1E7
                                          //  Referenced by: '<S182>/lonScale'

  real_T altScale_Gain;                // Expression: 1E3
                                          //  Referenced by: '<S182>/altScale'

  real_T Gain6_Gain_n;                 // Expression: 100
                                          //  Referenced by: '<S182>/Gain6'

  real_T Gain8_Gain_o;                 // Expression: 100
                                          //  Referenced by: '<S182>/Gain8'

  real_T TransferFcn4_A;               // Computed Parameter: TransferFcn4_A
                                          //  Referenced by: '<S227>/Transfer Fcn4'

  real_T TransferFcn4_C;               // Computed Parameter: TransferFcn4_C
                                          //  Referenced by: '<S227>/Transfer Fcn4'

  real_T TransferFcn1_A;               // Computed Parameter: TransferFcn1_A
                                          //  Referenced by: '<S227>/Transfer Fcn1'

  real_T TransferFcn1_C;               // Computed Parameter: TransferFcn1_C
                                          //  Referenced by: '<S227>/Transfer Fcn1'

  real_T TransferFcn2_A;               // Computed Parameter: TransferFcn2_A
                                          //  Referenced by: '<S227>/Transfer Fcn2'

  real_T TransferFcn2_C;               // Computed Parameter: TransferFcn2_C
                                          //  Referenced by: '<S227>/Transfer Fcn2'

  real_T VelScale_Gain;                // Expression: 1E2
                                          //  Referenced by: '<S182>/VelScale'

  real_T VeScale_Gain;                 // Expression: 1E2
                                          //  Referenced by: '<S182>/VeScale'

  real_T AngleScale_Gain;              // Expression: 1E2
                                          //  Referenced by: '<S182>/AngleScale'

  real_T CopterID_Value;               // Expression: 1
                                          //  Referenced by: '<S4>/CopterID'

  real_T Merge_InitialOutput_i[4];     // Expression: [1 0 0 0]
                                          //  Referenced by: '<S181>/Merge'

  real_T Gain_Gain_oy;                 // Expression: 60/2/pi
                                          //  Referenced by: '<S4>/Gain'

  real_T Constant_Value_db;            // Expression: 1
                                          //  Referenced by: '<S59>/Constant'

  real_T UniformRandomNumber4_Minimum_c[3];// Expression: [-1,-1,-2]
                                              //  Referenced by: '<S182>/Uniform Random Number4'

  real_T UniformRandomNumber4_Maximum_k[3];// Expression: [1,1,2]
                                              //  Referenced by: '<S182>/Uniform Random Number4'

  real_T UniformRandomNumber4_Seed_l[3];// Expression: [5445,45433,33433]
                                           //  Referenced by: '<S182>/Uniform Random Number4'

  real_T BiasGain1_Gain;               // Expression: 0.1
                                          //  Referenced by: '<S182>/BiasGain1'

  int32_T Constant1_Value_f;           // Computed Parameter: Constant1_Value_f
                                          //  Referenced by: '<S310>/Constant1'

  int32_T Constant_Value_ey;           // Computed Parameter: Constant_Value_ey
                                          //  Referenced by: '<S311>/Constant'

  int32_T Constant_Value_de;           // Computed Parameter: Constant_Value_de
                                          //  Referenced by: '<S309>/Constant'

  int32_T Constant_Value_do;           // Computed Parameter: Constant_Value_do
                                          //  Referenced by: '<S320>/Constant'

  int32_T Gain_Gain_n2;                // Computed Parameter: Gain_Gain_n2
                                          //  Referenced by: '<S320>/Gain'

  int32_T Constant_Value_in;           // Computed Parameter: Constant_Value_in
                                          //  Referenced by: '<S323>/Constant'

  int32_T Gain_Gain_e0;                // Computed Parameter: Gain_Gain_e0
                                          //  Referenced by: '<S322>/Gain'

  int32_T Constant_Value_g;            // Computed Parameter: Constant_Value_g
                                          //  Referenced by: '<S326>/Constant'

  int32_T Constant1_Value_a;           // Computed Parameter: Constant1_Value_a
                                          //  Referenced by: '<S326>/Constant1'

  int32_T Constant1_Value_ky;          // Computed Parameter: Constant1_Value_ky
                                          //  Referenced by: '<S327>/Constant1'

  int32_T Constant_Value_ej;           // Computed Parameter: Constant_Value_ej
                                          //  Referenced by: '<S325>/Constant'

  int32_T Constant1_Value_l4;          // Computed Parameter: Constant1_Value_l4
                                          //  Referenced by: '<S324>/Constant1'

  int32_T Gain_Gain_a2;                // Computed Parameter: Gain_Gain_a2
                                          //  Referenced by: '<S324>/Gain'

  int32_T Constant1_Value_ee;          // Computed Parameter: Constant1_Value_ee
                                          //  Referenced by: '<S328>/Constant1'

  int32_T Constant_Value_oj;           // Computed Parameter: Constant_Value_oj
                                          //  Referenced by: '<S302>/Constant'

  int32_T Constant_Value_p1;           // Computed Parameter: Constant_Value_p1
                                          //  Referenced by: '<S319>/Constant'

  int32_T Gain_Gain_k;                 // Computed Parameter: Gain_Gain_k
                                          //  Referenced by: '<S319>/Gain'

  int32_T Constant_Value_j2;           // Computed Parameter: Constant_Value_j2
                                          //  Referenced by: '<S329>/Constant'

  int32_T Constant1_Value_p;           // Computed Parameter: Constant1_Value_p
                                          //  Referenced by: '<S329>/Constant1'

  int32_T Constant_Value_ea;           // Computed Parameter: Constant_Value_ea
                                          //  Referenced by: '<S331>/Constant'

  int32_T tc_old_Threshold;            // Computed Parameter: tc_old_Threshold
                                          //  Referenced by: '<S330>/tc_old'

  int32_T Constant_Value_c;            // Computed Parameter: Constant_Value_c
                                          //  Referenced by: '<S301>/Constant'

  int32_T Constant1_Value_je;          // Computed Parameter: Constant1_Value_je
                                          //  Referenced by: '<S301>/Constant1'

  int32_T Constant_Value_ld;           // Computed Parameter: Constant_Value_ld
                                          //  Referenced by: '<S300>/Constant'

  int32_T Constant_Value_a;            // Computed Parameter: Constant_Value_a
                                          //  Referenced by: '<S305>/Constant'

  int32_T Gain_Gain_b;                 // Computed Parameter: Gain_Gain_b
                                          //  Referenced by: '<S305>/Gain'

  int32_T Constant_Value_id;           // Computed Parameter: Constant_Value_id
                                          //  Referenced by: '<S307>/Constant'

  int32_T Constant_Value_gq;           // Computed Parameter: Constant_Value_gq
                                          //  Referenced by: '<S292>/Constant'

  int32_T ForIterator_IterationLimit_f;
                             // Computed Parameter: ForIterator_IterationLimit_f
                                //  Referenced by: '<S292>/For Iterator'

  int32_T arn_Threshold;               // Computed Parameter: arn_Threshold
                                          //  Referenced by: '<S292>/ar(n)'

  P_IfWarningError_FX150_model_T IfWarningError_a;// '<S188>/If Warning//Error'
  P_NegativeTrace_FX150_model_T NegativeTrace_i;// '<S181>/Negative Trace'
  P_PositiveTrace_FX150_model_T PositiveTrace_g;// '<S181>/Positive Trace'
  P_IfWarningError_FX150_model_T IfWarningError_i;// '<S128>/If Warning//Error'
  P_NegativeTrace_FX150_model_T NegativeTrace_e;// '<S40>/Negative Trace'
  P_PositiveTrace_FX150_model_T PositiveTrace_j;// '<S40>/Positive Trace'
  P_IfWarningError_FX150_model_T IfWarningError;// '<S90>/If Warning//Error'
  P_NegativeTrace_FX150_model_T NegativeTrace;// '<S39>/Negative Trace'
  P_PositiveTrace_FX150_model_T PositiveTrace;// '<S39>/Positive Trace'
};

// Parameters (default storage)
typedef struct P_FX150_model_T_ P_FX150_model_T;

// Real-time Model Data Structure
struct tag_RTM_FX150_model_T {
  const char_T *errorStatus;
  RTWSolverInfo solverInfo;
  X_FX150_model_T *contStates;
  int_T *periodicContStateIndices;
  real_T *periodicContStateRanges;
  real_T *derivs;
  boolean_T *contStateDisabled;
  boolean_T zCCacheNeedsReset;
  boolean_T derivCacheNeedsReset;
  boolean_T CTOutputIncnstWithState;
  real_T odeY[28];
  real_T odeF[4][28];
  ODE4_IntgData intgData;

  //
  //  Sizes:
  //  The following substructure contains sizes information
  //  for many of the model attributes such as inputs, outputs,
  //  dwork, sample times, etc.

  struct {
    int_T numContStates;
    int_T numPeriodicContStates;
    int_T numSampTimes;
  } Sizes;

  //
  //  Timing:
  //  The following substructure contains information regarding
  //  the timing information for the model.

  struct {
    uint32_T clockTick0;
    time_T stepSize0;
    uint32_T clockTick1;
    boolean_T firstInitCondFlag;
    struct {
      uint16_T TID[5];
    } TaskCounters;

    SimTimeStep simTimeStep;
    boolean_T stopRequestedFlag;
    time_T *t;
    time_T tArray[5];
  } Timing;
};

// Class declaration for model FX150_model
class MulticopterModelClass {
  // public data and function members
 public:
  // Tunable parameters
  static P_FX150_model_T FX150_model_P;

  // External inputs
  ExtU_FX150_model_T FX150_model_U;

  // External outputs
  ExtY_FX150_model_T FX150_model_Y;

  // model initialize function
  void initialize();

  // model step function
  void step();

  // model terminate function
  void terminate();

  // Constructor
  MulticopterModelClass();

  // Destructor
  ~MulticopterModelClass();

  // Real-Time Model get method
  RT_MODEL_FX150_model_T * getRTM();

  // private data and function members
 private:
  // Block signals
  B_FX150_model_T FX150_model_B;

  // Block states
  DW_FX150_model_T FX150_model_DW;
  X_FX150_model_T FX150_model_X;       // Block continuous states

  // Real-Time Model
  RT_MODEL_FX150_model_T FX150_model_M;

  // Continuous states update member function
  void rt_ertODEUpdateContinuousStates(RTWSolverInfo *si );

  // Derivatives member function
  void FX150_model_derivatives();
};

//-
//  These blocks were eliminated from the model due to optimizations:
//
//  Block '<S9>/P0' : Unused code path elimination
//  Block '<S9>/Product2' : Unused code path elimination
//  Block '<S9>/a' : Unused code path elimination
//  Block '<S9>/gamma*R' : Unused code path elimination
//  Block '<S10>/Unit Conversion' : Unused code path elimination
//  Block '<S54>/Unit Conversion' : Unused code path elimination
//  Block '<S183>/Data Type Conversion1' : Unused code path elimination
//  Block '<S183>/Display' : Unused code path elimination
//  Block '<S258>/Product' : Unused code path elimination
//  Block '<S258>/Product3' : Unused code path elimination
//  Block '<S258>/a' : Unused code path elimination
//  Block '<S258>/gamma*R' : Unused code path elimination
//  Block '<S258>/rho0' : Unused code path elimination
//  Block '<S288>/Unit Conversion' : Unused code path elimination
//  Block '<S289>/Unit Conversion' : Unused code path elimination
//  Block '<S183>/magDecGain' : Unused code path elimination
//  Block '<S184>/Airspeed1' : Unused code path elimination
//  Block '<S184>/Bus Creator' : Unused code path elimination
//  Block '<S184>/Data Type Conversion1' : Unused code path elimination
//  Block '<S184>/Data Type Conversion2' : Unused code path elimination
//  Block '<S184>/Data Type Conversion3' : Unused code path elimination
//  Block '<S184>/Data Type Conversion4' : Unused code path elimination
//  Block '<S184>/Data Type Conversion5' : Unused code path elimination
//  Block '<S184>/Data Type Conversion7' : Unused code path elimination
//  Block '<S184>/Data Type Conversion8' : Unused code path elimination
//  Block '<S184>/Data Type Conversion9' : Unused code path elimination
//  Block '<S349>/1//2rhoV^2' : Unused code path elimination
//  Block '<S349>/Product2' : Unused code path elimination
//  Block '<S351>/Product' : Unused code path elimination
//  Block '<S351>/Product1' : Unused code path elimination
//  Block '<S351>/Product2' : Unused code path elimination
//  Block '<S351>/Sum' : Unused code path elimination
//  Block '<S184>/Gain' : Unused code path elimination
//  Block '<S184>/Gain1' : Unused code path elimination
//  Block '<S184>/Gain2' : Unused code path elimination
//  Block '<S184>/Gain3' : Unused code path elimination
//  Block '<S184>/Gain4' : Unused code path elimination
//  Block '<S184>/Gain5' : Unused code path elimination
//  Block '<S184>/Gain7' : Unused code path elimination
//  Block '<S184>/Sqrt1' : Unused code path elimination
//  Block '<S350>/Product' : Unused code path elimination
//  Block '<S350>/Product1' : Unused code path elimination
//  Block '<S350>/Product2' : Unused code path elimination
//  Block '<S350>/Sum' : Unused code path elimination
//  Block '<S5>/Reshape' : Reshape block reduction
//  Block '<S34>/Unit Conversion' : Eliminated nontunable gain of 1
//  Block '<S36>/Unit Conversion' : Eliminated nontunable gain of 1
//  Block '<S69>/Reshape (9) to [3x3] column-major' : Reshape block reduction
//  Block '<S82>/Reshape1' : Reshape block reduction
//  Block '<S82>/Reshape2' : Reshape block reduction
//  Block '<S83>/Reshape1' : Reshape block reduction
//  Block '<S83>/Reshape2' : Reshape block reduction
//  Block '<S49>/Reshape' : Reshape block reduction
//  Block '<S49>/Reshape1' : Reshape block reduction
//  Block '<S52>/Unit Conversion' : Eliminated nontunable gain of 1
//  Block '<S53>/Unit Conversion' : Eliminated nontunable gain of 1
//  Block '<S55>/Reshape1' : Reshape block reduction
//  Block '<S55>/Reshape2' : Reshape block reduction
//  Block '<S39>/Reshape 3x3 -> 9' : Reshape block reduction
//  Block '<S117>/Reshape' : Reshape block reduction
//  Block '<S40>/Reshape 3x3 -> 9' : Reshape block reduction
//  Block '<S155>/Reshape' : Reshape block reduction
//  Block '<S173>/Reshape (9) to [3x3] column-major' : Reshape block reduction
//  Block '<S4>/Data Type Conversion11' : Eliminate redundant data type conversion
//  Block '<S4>/Data Type Conversion3' : Eliminate redundant data type conversion
//  Block '<S181>/Reshape 3x3 -> 9' : Reshape block reduction
//  Block '<S215>/Reshape' : Reshape block reduction
//  Block '<S264>/Reshape1' : Reshape block reduction
//  Block '<S286>/maxtype' : Eliminate redundant data type conversion
//  Block '<S286>/mintype' : Eliminate redundant data type conversion
//  Block '<S287>/Unit Conversion' : Eliminated nontunable gain of 1
//  Block '<S261>/Unit Conversion2' : Eliminated nontunable gain of 1
//  Block '<S309>/Reshape' : Reshape block reduction
//  Block '<S316>/Reshape' : Reshape block reduction
//  Block '<S317>/Reshape' : Reshape block reduction
//  Block '<S318>/Reshape' : Reshape block reduction
//  Block '<S318>/Reshape1' : Reshape block reduction


//-
//  The generated code includes comments that allow you to trace directly
//  back to the appropriate location in the model.  The basic format
//  is <system>/block_name, where system is the system number (uniquely
//  assigned by Simulink) and block_name is the name of the block.
//
//  Use the MATLAB hilite_system command to trace the generated code back
//  to the model.  For example,
//
//  hilite_system('<S3>')    - opens system 3
//  hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
//
//  Here is the system hierarchy for this model
//
//  '<Root>' : 'FX150_model'
//  '<S1>'   : 'FX150_model/Model Info'
//  '<S2>'   : 'FX150_model/Multicopter_Kinetics&Dynamics'
//  '<S3>'   : 'FX150_model/OutputSignals'
//  '<S4>'   : 'FX150_model/SensorModel'
//  '<S5>'   : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model'
//  '<S6>'   : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set'
//  '<S7>'   : 'FX150_model/Multicopter_Kinetics&Dynamics/Properller Linear-Static Dynamics'
//  '<S8>'   : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA'
//  '<S9>'   : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/ISA Atmosphere Model'
//  '<S10>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Temperature Conversion'
//  '<S11>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/WGS84 Gravity Model '
//  '<S12>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap'
//  '<S13>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap1'
//  '<S14>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LongLat_offset'
//  '<S15>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/pos_deg'
//  '<S16>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap/Latitude Wrap 90'
//  '<S17>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap/Wrap Longitude'
//  '<S18>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap/Latitude Wrap 90/Compare To Constant'
//  '<S19>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap/Latitude Wrap 90/Wrap Angle 180'
//  '<S20>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap/Latitude Wrap 90/Wrap Angle 180/Compare To Constant'
//  '<S21>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap/Wrap Longitude/Compare To Constant'
//  '<S22>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap1/Latitude Wrap 90'
//  '<S23>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap1/Wrap Longitude'
//  '<S24>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap1/Latitude Wrap 90/Compare To Constant'
//  '<S25>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap1/Latitude Wrap 90/Wrap Angle 180'
//  '<S26>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap1/Latitude Wrap 90/Wrap Angle 180/Compare To Constant'
//  '<S27>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LatLong wrap1/Wrap Longitude/Compare To Constant'
//  '<S28>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LongLat_offset/Angle Conversion2'
//  '<S29>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LongLat_offset/Find Radian//Distance'
//  '<S30>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LongLat_offset/Find Radian//Distance/Angle Conversion2'
//  '<S31>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LongLat_offset/Find Radian//Distance/denom'
//  '<S32>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LongLat_offset/Find Radian//Distance/e'
//  '<S33>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/Flat Earth to LLA/LongLat_offset/Find Radian//Distance/e^4'
//  '<S34>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/WGS84 Gravity Model /Acceleration Conversion'
//  '<S35>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/WGS84 Gravity Model /Angle Conversion'
//  '<S36>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/WGS84 Gravity Model /Length Conversion'
//  '<S37>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Environment Model/WGS84 Gravity Model /Velocity Conversion2'
//  '<S38>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)'
//  '<S39>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions'
//  '<S40>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1'
//  '<S41>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Euler to DCM'
//  '<S42>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Ground Model'
//  '<S43>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/OnGroundFaceup'
//  '<S44>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Quaternion Inverse'
//  '<S45>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Quaternion Multiplication'
//  '<S46>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Resistance Force & Torque'
//  '<S47>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Supply Force & Torque'
//  '<S48>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles'
//  '<S49>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate omega_dot'
//  '<S50>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Determine Force,  Mass & Inertia'
//  '<S51>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Vbxw'
//  '<S52>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Velocity Conversion'
//  '<S53>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Velocity Conversion1'
//  '<S54>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Velocity Conversion2'
//  '<S55>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/transform to Inertial axes '
//  '<S56>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix'
//  '<S57>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to Rotation Angles'
//  '<S58>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Rotation Angles to Quaternions'
//  '<S59>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/qdot'
//  '<S60>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/A11'
//  '<S61>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/A12'
//  '<S62>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/A13'
//  '<S63>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/A21'
//  '<S64>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/A22'
//  '<S65>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/A23'
//  '<S66>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/A31'
//  '<S67>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/A32'
//  '<S68>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/A33'
//  '<S69>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/Create 3x3 Matrix'
//  '<S70>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/Quaternion Normalize'
//  '<S71>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/Quaternion Normalize/Quaternion Modulus'
//  '<S72>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to  Direction Cosine Matrix/Quaternion Normalize/Quaternion Modulus/Quaternion Norm'
//  '<S73>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to Rotation Angles/Angle Calculation'
//  '<S74>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to Rotation Angles/Quaternion Normalize'
//  '<S75>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to Rotation Angles/Angle Calculation/Protect asincos input'
//  '<S76>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to Rotation Angles/Angle Calculation/Protect asincos input/If Action Subsystem'
//  '<S77>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to Rotation Angles/Angle Calculation/Protect asincos input/If Action Subsystem1'
//  '<S78>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to Rotation Angles/Angle Calculation/Protect asincos input/If Action Subsystem2'
//  '<S79>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to Rotation Angles/Quaternion Normalize/Quaternion Modulus'
//  '<S80>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate DCM & Euler Angles/Quaternions to Rotation Angles/Quaternion Normalize/Quaternion Modulus/Quaternion Norm'
//  '<S81>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate omega_dot/3x3 Cross Product'
//  '<S82>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate omega_dot/I x w'
//  '<S83>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate omega_dot/I x w1'
//  '<S84>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate omega_dot/3x3 Cross Product/Subsystem'
//  '<S85>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Calculate omega_dot/3x3 Cross Product/Subsystem1'
//  '<S86>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Vbxw/Subsystem'
//  '<S87>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Custom Variable Mass 6DOF (Quaternion)/Vbxw/Subsystem1'
//  '<S88>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace'
//  '<S89>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Positive Trace'
//  '<S90>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM'
//  '<S91>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/trace(DCM)'
//  '<S92>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)'
//  '<S93>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)'
//  '<S94>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)'
//  '<S95>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/diag(DCM)'
//  '<S96>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) -sin(theta)'
//  '<S97>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)/cos(theta)sin(phi) - (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S98>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)/cos(theta)sin(psi) + (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S99>'  : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)/if s~=0; s=0.5//s'
//  '<S100>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)/u(1) -(u(5)+u(9)) +1'
//  '<S101>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) +sin(theta)'
//  '<S102>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)/cos(theta)sin(phi) + (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S103>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)/cos(theta)sin(psi) + (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S104>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)/if s~=0; s=0.5//s'
//  '<S105>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)/u(5) -(u(1)+u(9)) +1'
//  '<S106>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) -sin(theta)'
//  '<S107>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)/cos(theta)sin(phi) + (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S108>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)/cos(theta)sin(psi) - (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S109>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)/if s~=0; s=0.5//s'
//  '<S110>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)/u(9) -(u(1)+u(5)) +1'
//  '<S111>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Positive Trace/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) +sin(theta)'
//  '<S112>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Positive Trace/cos(theta)sin(phi) - (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S113>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Positive Trace/cos(theta)sin(psi) - (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S114>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error'
//  '<S115>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/Else If Not Orthogonal'
//  '<S116>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/If Not Proper'
//  '<S117>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/isNotOrthogonal'
//  '<S118>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/isNotProper'
//  '<S119>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/Else If Not Orthogonal/Error'
//  '<S120>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/Else If Not Orthogonal/Warning'
//  '<S121>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/If Not Proper/Error'
//  '<S122>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/If Not Proper/Warning'
//  '<S123>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/isNotOrthogonal/transpose*dcm ~= eye(3)'
//  '<S124>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/isNotProper/Determinant of 3x3 Matrix'
//  '<S125>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/isNotProper/determinant does not equal 1'
//  '<S126>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace'
//  '<S127>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Positive Trace'
//  '<S128>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM'
//  '<S129>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/trace(DCM)'
//  '<S130>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(1,1)'
//  '<S131>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(2,2)'
//  '<S132>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(3,3)'
//  '<S133>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/diag(DCM)'
//  '<S134>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(1,1)/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) -sin(theta)'
//  '<S135>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(1,1)/cos(theta)sin(phi) - (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S136>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(1,1)/cos(theta)sin(psi) + (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S137>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(1,1)/if s~=0; s=0.5//s'
//  '<S138>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(1,1)/u(1) -(u(5)+u(9)) +1'
//  '<S139>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(2,2)/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) +sin(theta)'
//  '<S140>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(2,2)/cos(theta)sin(phi) + (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S141>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(2,2)/cos(theta)sin(psi) + (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S142>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(2,2)/if s~=0; s=0.5//s'
//  '<S143>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(2,2)/u(5) -(u(1)+u(9)) +1'
//  '<S144>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(3,3)/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) -sin(theta)'
//  '<S145>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(3,3)/cos(theta)sin(phi) + (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S146>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(3,3)/cos(theta)sin(psi) - (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S147>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(3,3)/if s~=0; s=0.5//s'
//  '<S148>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Negative Trace/Maximum Value at DCM(3,3)/u(9) -(u(1)+u(5)) +1'
//  '<S149>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Positive Trace/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) +sin(theta)'
//  '<S150>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Positive Trace/cos(theta)sin(phi) - (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S151>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Positive Trace/cos(theta)sin(psi) - (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S152>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error'
//  '<S153>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error/Else If Not Orthogonal'
//  '<S154>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error/If Not Proper'
//  '<S155>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error/isNotOrthogonal'
//  '<S156>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error/isNotProper'
//  '<S157>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error/Else If Not Orthogonal/Error'
//  '<S158>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error/Else If Not Orthogonal/Warning'
//  '<S159>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error/If Not Proper/Error'
//  '<S160>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error/If Not Proper/Warning'
//  '<S161>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error/isNotOrthogonal/transpose*dcm ~= eye(3)'
//  '<S162>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error/isNotProper/Determinant of 3x3 Matrix'
//  '<S163>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Direction Cosine Matrix  to Quaternions1/Validate DCM/If Warning//Error/isNotProper/determinant does not equal 1'
//  '<S164>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Euler to DCM/A11'
//  '<S165>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Euler to DCM/A12'
//  '<S166>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Euler to DCM/A13'
//  '<S167>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Euler to DCM/A21'
//  '<S168>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Euler to DCM/A22'
//  '<S169>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Euler to DCM/A23'
//  '<S170>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Euler to DCM/A31'
//  '<S171>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Euler to DCM/A32'
//  '<S172>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Euler to DCM/A33'
//  '<S173>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Euler to DCM/Create Transformation Matrix'
//  '<S174>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Quaternion Inverse/Quaternion Conjugate'
//  '<S175>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Quaternion Inverse/Quaternion Norm'
//  '<S176>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Quaternion Multiplication/q0'
//  '<S177>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Quaternion Multiplication/q1'
//  '<S178>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Quaternion Multiplication/q2'
//  '<S179>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Model_set/Quaternion Multiplication/q3'
//  '<S180>' : 'FX150_model/Multicopter_Kinetics&Dynamics/Properller Linear-Static Dynamics/MATLAB Function'
//  '<S181>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions'
//  '<S182>' : 'FX150_model/SensorModel/HILGPSModel'
//  '<S183>' : 'FX150_model/SensorModel/HILSensorMavModel1'
//  '<S184>' : 'FX150_model/SensorModel/HILStateMavModel'
//  '<S185>' : 'FX150_model/SensorModel/ZLimit'
//  '<S186>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace'
//  '<S187>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Positive Trace'
//  '<S188>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM'
//  '<S189>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/trace(DCM)'
//  '<S190>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)'
//  '<S191>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)'
//  '<S192>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)'
//  '<S193>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/diag(DCM)'
//  '<S194>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) -sin(theta)'
//  '<S195>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)/cos(theta)sin(phi) - (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S196>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)/cos(theta)sin(psi) + (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S197>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)/if s~=0; s=0.5//s'
//  '<S198>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(1,1)/u(1) -(u(5)+u(9)) +1'
//  '<S199>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) +sin(theta)'
//  '<S200>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)/cos(theta)sin(phi) + (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S201>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)/cos(theta)sin(psi) + (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S202>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)/if s~=0; s=0.5//s'
//  '<S203>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(2,2)/u(5) -(u(1)+u(9)) +1'
//  '<S204>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) -sin(theta)'
//  '<S205>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)/cos(theta)sin(phi) + (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S206>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)/cos(theta)sin(psi) - (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S207>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)/if s~=0; s=0.5//s'
//  '<S208>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Negative Trace/Maximum Value at DCM(3,3)/u(9) -(u(1)+u(5)) +1'
//  '<S209>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Positive Trace/cos(phi)sin(theta)cos(psi) + sin(phi)sin(psi) +sin(theta)'
//  '<S210>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Positive Trace/cos(theta)sin(phi) - (cos(phi)sin(theta)sin(psi) - sin(phi)cos(psi))'
//  '<S211>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Positive Trace/cos(theta)sin(psi) - (sin(phi)sin(theta)cos(psi) - cos(phi)sin(psi))'
//  '<S212>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error'
//  '<S213>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/Else If Not Orthogonal'
//  '<S214>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/If Not Proper'
//  '<S215>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/isNotOrthogonal'
//  '<S216>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/isNotProper'
//  '<S217>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/Else If Not Orthogonal/Error'
//  '<S218>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/Else If Not Orthogonal/Warning'
//  '<S219>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/If Not Proper/Error'
//  '<S220>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/If Not Proper/Warning'
//  '<S221>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/isNotOrthogonal/transpose*dcm ~= eye(3)'
//  '<S222>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/isNotProper/Determinant of 3x3 Matrix'
//  '<S223>' : 'FX150_model/SensorModel/Direction Cosine Matrix  to Quaternions/Validate DCM/If Warning//Error/isNotProper/determinant does not equal 1'
//  '<S224>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA'
//  '<S225>' : 'FX150_model/SensorModel/HILGPSModel/GenCogVel'
//  '<S226>' : 'FX150_model/SensorModel/HILGPSModel/GyroNoiseSwitch2'
//  '<S227>' : 'FX150_model/SensorModel/HILGPSModel/NoiseFilter1'
//  '<S228>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap'
//  '<S229>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap1'
//  '<S230>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LongLat_offset'
//  '<S231>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/pos_deg'
//  '<S232>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap/Latitude Wrap 90'
//  '<S233>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap/Wrap Longitude'
//  '<S234>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap/Latitude Wrap 90/Compare To Constant'
//  '<S235>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap/Latitude Wrap 90/Wrap Angle 180'
//  '<S236>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap/Latitude Wrap 90/Wrap Angle 180/Compare To Constant'
//  '<S237>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap/Wrap Longitude/Compare To Constant'
//  '<S238>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap1/Latitude Wrap 90'
//  '<S239>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap1/Wrap Longitude'
//  '<S240>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap1/Latitude Wrap 90/Compare To Constant'
//  '<S241>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap1/Latitude Wrap 90/Wrap Angle 180'
//  '<S242>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap1/Latitude Wrap 90/Wrap Angle 180/Compare To Constant'
//  '<S243>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LatLong wrap1/Wrap Longitude/Compare To Constant'
//  '<S244>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LongLat_offset/Angle Conversion2'
//  '<S245>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LongLat_offset/Find Radian//Distance'
//  '<S246>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LongLat_offset/Find Radian//Distance/Angle Conversion2'
//  '<S247>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LongLat_offset/Find Radian//Distance/denom'
//  '<S248>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LongLat_offset/Find Radian//Distance/e'
//  '<S249>' : 'FX150_model/SensorModel/HILGPSModel/Flat Earth to LLA/LongLat_offset/Find Radian//Distance/e^4'
//  '<S250>' : 'FX150_model/SensorModel/HILSensorMavModel1/AccelNoiseGainFunction'
//  '<S251>' : 'FX150_model/SensorModel/HILSensorMavModel1/Dynamic Pressure'
//  '<S252>' : 'FX150_model/SensorModel/HILSensorMavModel1/GyroNoiseGainFunction'
//  '<S253>' : 'FX150_model/SensorModel/HILSensorMavModel1/GyroNoiseSwitch0'
//  '<S254>' : 'FX150_model/SensorModel/HILSensorMavModel1/GyroNoiseSwitch1'
//  '<S255>' : 'FX150_model/SensorModel/HILSensorMavModel1/GyroNoiseSwitch2'
//  '<S256>' : 'FX150_model/SensorModel/HILSensorMavModel1/GyroNoiseSwitch3'
//  '<S257>' : 'FX150_model/SensorModel/HILSensorMavModel1/GyroNoiseSwitch4'
//  '<S258>' : 'FX150_model/SensorModel/HILSensorMavModel1/ISA Atmosphere Model'
//  '<S259>' : 'FX150_model/SensorModel/HILSensorMavModel1/MagNoiseGainFunction'
//  '<S260>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3'
//  '<S261>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015'
//  '<S262>' : 'FX150_model/SensorModel/HILSensorMavModel1/Dynamic Pressure/dot'
//  '<S263>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Acceleration Conversion'
//  '<S264>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer'
//  '<S265>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Gyroscope'
//  '<S266>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/Dynamics'
//  '<S267>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/w x (w x d)'
//  '<S268>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/wdot x d'
//  '<S269>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/Dynamics/No Dynamics'
//  '<S270>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/Dynamics/Second-order Dynamics'
//  '<S271>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/w x (w x d)/w x (w x d)'
//  '<S272>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/w x (w x d)/w x d'
//  '<S273>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/w x (w x d)/w x (w x d)/Subsystem'
//  '<S274>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/w x (w x d)/w x (w x d)/Subsystem1'
//  '<S275>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/w x (w x d)/w x d/Subsystem'
//  '<S276>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/w x (w x d)/w x d/Subsystem1'
//  '<S277>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/wdot x d/Subsystem'
//  '<S278>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Accelerometer/wdot x d/Subsystem1'
//  '<S279>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Gyroscope/Dynamics'
//  '<S280>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Gyroscope/Dynamics/No Dynamics'
//  '<S281>' : 'FX150_model/SensorModel/HILSensorMavModel1/Three-axis Inertial Measurement Unit3/Three-axis Gyroscope/Dynamics/Second-order Dynamics'
//  '<S282>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/Check Altitude'
//  '<S283>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/Check Latitude'
//  '<S284>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/Check Longitude'
//  '<S285>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/Compute x,y,z, and h components of magnetic field'
//  '<S286>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/Is time within model limits'
//  '<S287>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/Length Conversion'
//  '<S288>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/MagField Conversion'
//  '<S289>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/MagField Conversion1'
//  '<S290>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag'
//  '<S291>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/Compute x,y,z, and h components of magnetic field/Angle Conversion'
//  '<S292>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates'
//  '<S293>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Convert from geodetic to  spherical coordinates'
//  '<S294>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Convert from geodetic to  spherical coordinates '
//  '<S295>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Get Cosine and Sine  of Latitude and Longitude'
//  '<S296>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Has altitude or latitude changed'
//  '<S297>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Has longitude changed '
//  '<S298>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Has time changed'
//  '<S299>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Rotate magnetic vector components  to geodetic from spherical and  compute declination, inclination  and total intensity'
//  '<S300>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem'
//  '<S301>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion'
//  '<S302>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations'
//  '<S303>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Time adjust the gauss coefficients'
//  '<S304>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/Special case - North//South Geographic Pole'
//  '<S305>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/calculate  index'
//  '<S306>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/calculate temp values'
//  '<S307>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/special case'
//  '<S308>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/Special case - North//South Geographic Pole/If Action Subsystem1'
//  '<S309>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/Special case - North//South Geographic Pole/If Action Subsystem2'
//  '<S310>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/Special case - North//South Geographic Pole/If Action Subsystem2/calculate  indices'
//  '<S311>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/Special case - North//South Geographic Pole/If Action Subsystem2/calculate  row and column'
//  '<S312>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/calculate temp values/If Action Subsystem'
//  '<S313>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/calculate temp values/If Action Subsystem1'
//  '<S314>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/calculate temp values/If Action Subsystem1/m,n'
//  '<S315>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Accumulate terms of the  spherical harmonic expansion/calculate temp values/If Action Subsystem1/n,m-1'
//  '<S316>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem'
//  '<S317>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem1'
//  '<S318>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem2'
//  '<S319>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/calculate  index'
//  '<S320>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem/calculate  index'
//  '<S321>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem/calculate  row and column'
//  '<S322>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem1/calculate  index'
//  '<S323>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem1/calculate  row and column'
//  '<S324>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem2/calculate  indices'
//  '<S325>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem2/calculate  row and column1'
//  '<S326>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem2/calculate  row and column2'
//  '<S327>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem2/m<n-2'
//  '<S328>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Compute unnormalized associated  legendre polynomials and  derivatives via recursion relations/If Action Subsystem2/m<n-2 '
//  '<S329>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Time adjust the gauss coefficients/If Action Subsystem'
//  '<S330>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Time adjust the gauss coefficients/if (m~=0)'
//  '<S331>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Time adjust the gauss coefficients/if (m~=0)/If Action Subsystem1'
//  '<S332>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Compute magnetic vector in spherical coordinates/For Iterator Subsystem/Time adjust the gauss coefficients/if (m~=0)/If Action Subsystem2'
//  '<S333>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Convert from geodetic to  spherical coordinates/calculate ca'
//  '<S334>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Convert from geodetic to  spherical coordinates/calculate ct'
//  '<S335>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Convert from geodetic to  spherical coordinates/calculate d'
//  '<S336>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Convert from geodetic to  spherical coordinates/calculate q'
//  '<S337>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Convert from geodetic to  spherical coordinates/calculate q2'
//  '<S338>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Convert from geodetic to  spherical coordinates/calculate r2'
//  '<S339>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Convert from geodetic to  spherical coordinates/calculate sa'
//  '<S340>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Convert from geodetic to  spherical coordinates/calculate st'
//  '<S341>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Convert from geodetic to  spherical coordinates /For Iterator Subsystem'
//  '<S342>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Get Cosine and Sine  of Latitude and Longitude/Angle Conversion2'
//  '<S343>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Rotate magnetic vector components  to geodetic from spherical and  compute declination, inclination  and total intensity/Calculate bx'
//  '<S344>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Rotate magnetic vector components  to geodetic from spherical and  compute declination, inclination  and total intensity/Calculate by'
//  '<S345>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Rotate magnetic vector components  to geodetic from spherical and  compute declination, inclination  and total intensity/Calculate bz'
//  '<S346>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Rotate magnetic vector components  to geodetic from spherical and  compute declination, inclination  and total intensity/Compute declination, inclination,  and total intensity'
//  '<S347>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Rotate magnetic vector components  to geodetic from spherical and  compute declination, inclination  and total intensity/Compute declination, inclination,  and total intensity/Angle Conversion'
//  '<S348>' : 'FX150_model/SensorModel/HILSensorMavModel1/World Magnetic Model 2015/geomag/Rotate magnetic vector components  to geodetic from spherical and  compute declination, inclination  and total intensity/Compute declination, inclination,  and total intensity/Angle Conversion1'
//  '<S349>' : 'FX150_model/SensorModel/HILStateMavModel/Dynamic Pressure'
//  '<S350>' : 'FX150_model/SensorModel/HILStateMavModel/dot1'
//  '<S351>' : 'FX150_model/SensorModel/HILStateMavModel/Dynamic Pressure/dot'

#endif                                 // RTW_HEADER_FX150_model_h_

//
// File trailer for generated code.
//
// [EOF]
//
