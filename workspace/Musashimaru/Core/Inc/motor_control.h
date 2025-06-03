#ifndef motor_control_h
#define motor_control_h
#include <stdint.h>
#include <stdio.h>
#include "stm32h743xx.h"
#include "stm32h7xx_hal.h"

void set_motor_speed(TIM_TypeDef* tim_right, TIM_TypeDef* tim_left,uint8_t motor, uint16_t percentage);
uint32_t motor_div();
#endif
