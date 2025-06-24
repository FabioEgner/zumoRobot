/*
 * prox_sensor.c
 *
 *  Created on: Jun 24, 2025
 *      Author: lfdet4696
 */
#include "main.h"

void activate_prox_sensor()
{
	TIM8->CCR2 = 315;
	TIM8->CCR3 = 315;
}
void read_prox_sensor()
{
	if(GPIO_PIN_SET == (HAL_GPIO_ReadPin(ProxSensor_Front_GPIO_Port, ProxSensor_Front_Pin))
	{

	}
}
