/*
 * drive_logic.c
 *
 *  Created on: Jun 24, 2025
 *  Author: lfdet4696
 */
#include "drive_control.h"
// 300 increments with one motor direction backwards and one foward result in a ~ 90 degree turn
#define DEGREES_PER_10_INCREMENT (3)


void slow_driving()
{
	set_motor_speed(BOTH, 50);
}

void fast_driving()
{
	set_motor_speed(BOTH, 100);
}

void stop_driving()
{
	set_motor_speed(BOTH, 0);
}


void drive_forward()
{
	set_motors_forward();
	fast_driving();
	HAL_Delay(150);
	stop_driving();
}

void drive_backwards()
{
	set_motors_reverse();
	fast_driving();
	HAL_Delay(150);
	stop_driving();
	set_motors_forward();

}

// increments given by the encoder are turned into degree
uint16_t degree_to_increment(uint16_t degrees)
{
	uint16_t increments = (degrees / 3) * 20;
	return increments;
}

void turn_to_side(motor_side motor, uint16_t degrees)
{
	bool forward = false;
	set_dir_motor(motor, forward);
	reset_increment();
	uint16_t increment_actual = 0;
	set_motor_speed(BOTH, 100);
	uint16_t increment_reference = degree_to_increment(degrees);
	while (increment_actual <= increment_reference)
	{
		increment_actual = get_increment(motor);
	}
	stop_driving();
	set_motors_forward();
	log_uart("CNT: %d\r\n", TIM1->CNT);
}

void turn_to_left(uint16_t degrees)
{
	turn_to_side(MOTOR_RIGHT, degrees);
}

void turn_to_right(uint16_t degrees)
{
	turn_to_side(MOTOR_LEFT, degrees);
}
