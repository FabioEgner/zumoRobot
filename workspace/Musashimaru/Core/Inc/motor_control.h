#ifndef motor_control_h
#define motor_control_h
#include <stdint.h>
#include <stdio.h>
#include "stm32h743xx.h"
#include "stm32h7xx_hal.h"
#include "main.h"
#include <stdbool.h>
typedef enum
{
	MOTOR_LEFT,
	MOTOR_RIGHT,
	BOTH
} motor_side;

void set_dir_motor(motor_side motor, bool forward);
void reset_motor_dir();
void init_motor();
void set_motors_forward();
void set_motor_speed(motor_side motor, uint16_t percentage);
void set_motors_forward();
void set_motors_reverse();
void reverse_left_motor();
void reverse_right_motor();
void motor_encoder_left();
void motor_encoder_right();
void reset_increment();
uint32_t get_increment(motor_side motor);
#endif
