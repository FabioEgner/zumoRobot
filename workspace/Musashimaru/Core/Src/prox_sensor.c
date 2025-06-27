/*
 * prox_sensor.c
 *
 *  Created on: Jun 24, 2025
 *      Author: lfdet4696
 */
#include "prox_sensor.h"
#include "main.h"

void activate_prox_sensor()
{
	TIM8->CCR2 = 270;
	TIM8->CCR3 = 270;
}

void read_prox_sensor()
{
	GPIO_PinState test= HAL_GPIO_ReadPin(ProxSensor_Front_GPIO_Port, ProxSensor_Front_Pin);
	if(GPIO_PIN_SET == test)
	{
		printf("No object detected Set\r\n");
	}
	else
	{
		printf("object detected\r\n");
	}
}
