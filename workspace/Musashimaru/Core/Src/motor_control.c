#include "motor_control.h"

#define ONE_TENTH_TURN (166)
#define ONE_TWENTIETH_TURN (83)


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
	set_dir_motor(MOTOR_LEFT, true);
	set_dir_motor(MOTOR_RIGHT, true);
}

void set_motors_forward()
{
	set_dir_motor(BOTH, true);
}

void reverse_both_motors()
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



static int turns = 0;
void reset_turns()
{
	turns = 0;
	TIM1->CNT = 0;
	TIM3->CNT = 0;
}

void get_turns(motor_side motor, bool precise)
{
	uint32_t turn_precision = 0;
	if (precise)
	{
		turn_precision = ONE_TWENTIETH_TURN;
	}
	else
	{
		turn_precision = ONE_TENTH_TURN;
	}
	if (motor == MOTOR_LEFT)
	{
		uint32_t turns_left = TIM1->CNT / turn_precision;

		//printf("left %d\r\n",(TIM1->CNT));
		turns = turns_left;
	}
	if (motor == MOTOR_RIGHT)
	{
		uint32_t turns_right = (TIM3->CNT) / turn_precision;
		//("cnt right: %d", (TIM3->CNT));
		turns = turns_right;
	}
}

uint32_t get_tenth_turns(motor_side motor)
{
	get_turns(motor, false);
	return turns;
}
uint32_t get_twentieth_turns(motor_side motor)
{
	get_turns(motor, true);
	return turns;
}
