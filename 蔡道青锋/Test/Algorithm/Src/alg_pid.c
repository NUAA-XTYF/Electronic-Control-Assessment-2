#include "alg_config.h"
#include "alg_pid.h"

// 位置式PID控制器初始化函数
void PID_Positional_Controller_Init(PID_Positional_Controller *pid, float K_p, float K_i, float K_d, float T, float out_max, float out_min) {
    pid->K_p = K_p;
    pid->K_i = K_i * T;
    pid->K_d = K_d / T;
    pid->T = T;

    pid->integral = 0.0f;
    pid->prev_error = 0.0f;

    pid->output_max = out_max;
    pid->output_min = out_min;
    pid->integral_max = out_max * 2.0f;
    pid->integral_min = out_min * 2.0f;
}

// 位置式PID控制器计算函数
float PID_Calculate(PID_Positional_Controller *pid, float setpoint, float measurement) {
    float error = setpoint - measurement;
    float P_out = pid->K_p * error;

    pid->integral += error;
    if (pid->integral > pid->integral_max) {
        pid->integral = pid->integral_max;
    } else if (pid->integral < pid->integral_min) {
        pid->integral = pid->integral_min;
    }

    float I_out = pid->K_i * pid->integral;
    float differential = (error - pid->prev_error) / pid->T;
    float D_out = pid->K_d * differential;

    float output = P_out + I_out + D_out;

    if (output > pid->output_max) {
        output = pid->output_max;
    } else if (output < pid->output_min) {
        output = pid->output_min;
    }

    pid->prev_error = error;

    return output;
}

// 位置式PID控制器状态重置函数
void PID_Reset(PID_Positional_Controller *pid) {
    pid->integral = 0.0f;
    pid->prev_error = 0.0f;
}

// 位置式PID控制器参数更新函数
void PID_UpdateParameters(PID_Positional_Controller *pid, float K_p, float K_i, float K_d, float T) {
    pid->K_p = K_p;
    pid->K_i = K_i * T;
    pid->K_d = K_d / T;
    pid->T = T;
}