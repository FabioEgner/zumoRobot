/*
 * prox_sensor.c
 *
 *  Created on: Jun 24, 2025
 *      Author: lfdet4696
 */


#include "prox_sensor.h"



typedef struct
{
	GPIO_TypeDef* port;
	uint16_t pin;
	GPIO_PinState state;
	enemy_found enemy_pos;

} proxSensor;

proxSensor proxSensors[3] =
{
	{
		ProxSensor_L_GPIO_Port,
		ProxSensor_L_Pin,
		GPIO_PIN_SET,
		ENEMY_LEFT

	},
	{
		ProxSensor_R_GPIO_Port,
		ProxSensor_R_Pin,
		GPIO_PIN_SET,
		ENEMY_RIGHT
	},
	{
		ProxSensor_Front_GPIO_Port,
		ProxSensor_Front_Pin,
		GPIO_PIN_SET,
		ENEMY_FRONT
	}
};

void init_prox_sensor()
{
	TIM8->CCR2 = 100;
	TIM8->CCR3 = 100;
}

void tune_prox_sensor(bool add)
{
	int add_toPWM = 5;
	if (!add)
	{
		add = add * (- 1);
	}
	TIM8->CCR2 += add_toPWM;
	TIM8->CCR3 += add_toPWM;
	printf("pwm_value: %d", (TIM8->CCR3));
}

enemy_found read_prox_sensor()
{
	enemy_found enemy_pos = NO_ENEMY;
	for (int i = 0; i < 3; i++)
	{
		proxSensors[i].state = HAL_GPIO_ReadPin(proxSensors[i].port, proxSensors[i].pin);
		if(GPIO_PIN_RESET == (proxSensors[i].state))
		{
			enemy_pos = proxSensors[i].enemy_pos;
		}
	}
	log_uart("left: %d, right: %d, front: %d\r\n", HAL_GPIO_ReadPin(proxSensors[0].port, proxSensors[0].pin),HAL_GPIO_ReadPin(proxSensors[1].port, proxSensors[1].pin),HAL_GPIO_ReadPin(proxSensors[2].port, proxSensors[2].pin));
	return enemy_pos;
}
