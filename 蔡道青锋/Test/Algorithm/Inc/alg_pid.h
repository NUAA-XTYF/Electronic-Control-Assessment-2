#ifndef ALG_PID_H
#define ALG_PID_H

#ifdef __cplusplus
extern "C" {
#endif

/* ========== 包含头文件 ========== */

#include "alg_config.h"

/* ========== 函数声明 ========== */

// 位置式PID控制器初始化函数
void PID_Positional_Controller_Init(PID_Positional_Controller *pid, float K_p, float K_i, float K_d, float T, float out_max, float out_min);

// 位置式PID控制器计算函数
float PID_Calculate(PID_Positional_Controller *pid, float setpoint, float measurement);

// 位置式PID控制器状态重置函数
void PID_Reset(PID_Positional_Controller *pid);

// 位置式PID控制器参数更新函数
void PID_UpdateParameters(PID_Positional_Controller *pid, float K_p, float K_i, float K_d, float T);

#ifdef __cplusplus
}
#endif

#endif