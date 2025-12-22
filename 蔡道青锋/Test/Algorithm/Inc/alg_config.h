#ifndef ALG_CONFIG_H
#define ALG_CONFIG_H

#ifdef __cplusplus
extern "C" {
#endif

/* ========== 包含头文件 ========== */

#include <stdint.h>
#include <stddef.h>

/* ========== 数据类型定义 ========== */

// 位置式PID控制器结构体
typedef struct {
    // 设定参数
    float K_p;
    float K_i;
    float K_d;
    float T;
    
    // 控制器状态
    float integral;
    float prev_error;
    
    // 输出限制
    float output_max;
    float output_min;
    
    // 抗饱和积分限制
    float integral_max;
    float integral_min;
} PID_Positional_Controller;

/* ========== 全局变量声明 ========== */

extern PID_Positional_Controller pid1;

#ifdef __cplusplus
}
#endif

#endif