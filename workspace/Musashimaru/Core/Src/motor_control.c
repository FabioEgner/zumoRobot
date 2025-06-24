#include "motor_control.h"

void set_dir_foward(motor_side motor, int forward)
{
	if((motor == MOTOR_LEFT) || (motor == BOTH))
	{
		HAL_GPIO_WritePin(DIR_L_GPIO_Port, DIR_L_Pin, forward);
	}
	if((motor == MOTOR_RIGHT) || (motor == BOTH))
	{
		HAL_GPIO_WritePin(DIR_R_GPIO_Port, DIR_R_Pin, forward);
	}


}
void init_motor()
{
	set_dir_foward(MOTOR_LEFT, 1);
	set_dir_foward(MOTOR_RIGHT, 1);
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

void reverse(motor_side motor)
{
	set_dir_foward(motor, 0);
}

void reverse_left_motor()
{
	reverse(MOTOR_LEFT);
}

void reverse_right_motor()
{
	reverse(MOTOR_RIGHT);
}


void motor_encoder_left()
{
	printf("left %d\r\n",(TIM1->CNT)>>2);
}

void motor_encoder_right()
{
	uint32_t var = TIM3->CNT;
	printf("right %d\r\n",var);
}


