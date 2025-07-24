#include "motor_control.h"
#include "debugLogger.h"

#define THREE_DEGREE_TURN (3.1) // NINETY_DEGREE_TURN is 279 encoder value (at full speed)


// function to handle dircetions
void set_dir_motor(motor_side motor, bool forward)
{
	GPIO_PinState dir_pin = GPIO_PIN_RESET;
	if(forward)
	{
		dir_pin = GPIO_PIN_SET;
	}
	if((motor == MOTOR_LEFT) || (motor == BOTH))
	{
		HAL_GPIO_WritePin(DIR_L_GPIO_Port, DIR_L_Pin, dir_pin);
	}
	if((motor == MOTOR_RIGHT) || (motor == BOTH))
	{
		HAL_GPIO_WritePin(DIR_R_GPIO_Port, DIR_R_Pin, dir_pin);
	}
}
//sets initial direction to forward
void init_motor()
{
	set_motors_forward();
}


void set_motors_forward()
{
	set_dir_motor(BOTH, true);
}

void set_motors_reverse()
{
	set_dir_motor(BOTH, false);
}

void reverse_left_motor()
{
	set_dir_motor(MOTOR_LEFT, false);
}

void reverse_right_motor()
{
	set_dir_motor(MOTOR_RIGHT, false);
}

void set_motor_speed(motor_side motor, uint16_t percentage) // motor = 1, is motor on right side
{
	int pwm_value = 65535 * percentage / 100;
	if((motor == MOTOR_LEFT) || (motor == BOTH))
	{
		TIM15->CCR1 = pwm_value;
	}
	if((motor == MOTOR_RIGHT) || (motor == BOTH))
	{
		TIM12->CCR1 = pwm_value;
	}
}



static uint32_t increment_left = 0;
static uint32_t increment_right = 0;
void reset_increment()
{
	increment_left = 0;
	increment_right = 0;
	TIM1->CNT = 0;
	TIM3->CNT = 0;
}

uint32_t get_increment(motor_side motor)
{
	uint32_t increment = increment;
	increment_right = TIM3->CNT;
	increment_left = TIM1->CNT;
	if(motor != MOTOR_RIGHT)
	{
		increment_right = 65535 - increment_right;
	}
	if(motor != MOTOR_LEFT)
	{
		increment_left = 65535 - increment_left;
	}
	if (increment_left < increment_right)
	{
		increment = increment_left;
	}
	else
	{
		increment = increment_right;
	}

	log_uart("tim1: %d\r\n", increment_right);
	log_uart("tim3: %d\r\n", increment_left);
	return increment;
}

