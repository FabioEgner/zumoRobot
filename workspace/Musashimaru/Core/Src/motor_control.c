#include "motor_control.h"

void set_motor_speed(TIM_TypeDef* tim_right, TIM_TypeDef* tim_left,uint8_t motor, uint16_t percentage) // motor = 1, is motor on right side
{
	if (motor)
	{
		tim_right->CCR1 = percentage;
	}
	else  if(!motor)
	{
		tim_left->CCR1 = percentage;
	}
}


uint32_t motor_div()
	{
	uint32_t div = ((TIM1->CNT)>>2) - ((TIM3->CNT)>>2);
	TIM1->CNT = 0;
	TIM3->CNT = 0;
	return div;
	}


