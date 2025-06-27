#ifndef motor_control_h
#define motor_control_h
#include <stdint.h>
#include <stdio.h>
#include "stm32h743xx.h"
#include "stm32h7xx_hal.h"
#include "main.h"

typedef enum
{
	MOTOR_LEFT,
	MOTOR_RIGHT,
	BOTH
} motor_side;

void init_motor();
void set_motor_speed(motor_side motor, uint16_t percentage);
void reverse_left_motor();
void reverse_right_motor();
void motor_encoder_left();
void motor_encoder_right();
void reset_turns();
uint8_t get_turns(motor_side motor);
#endif
