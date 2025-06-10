#include "line_detect.h"

uint16_t LINE_SENS_PIN_ARR[LEN_LINE_SENS] = {LineSensor1_Pin, LineSensor2_Pin, LineSensor3_Pin, LineSensor4_Pin, LineSensor5_Pin};
GPIO_TypeDef * LINE_SENS_PORT_ARR[LEN_LINE_SENS] = {LineSensor1_GPIO_Port, LineSensor2_GPIO_Port, LineSensor3_GPIO_Port, LineSensor4_GPIO_Port, LineSensor5_GPIO_Port};


//basic template GPIO line sensor out
GPIO_InitTypeDef GPIO_Init_Line_detect_out =
{
	-1,// before using set to right pin
	GPIO_MODE_OUTPUT_PP,
	GPIO_NOPULL,
	GPIO_SPEED_FREQ_LOW
};

//basic template GPIO line sensor
GPIO_InitTypeDef GPIO_Init_Line_detect_in =
{
	-1,// before using set to right pin
	GPIO_MODE_INPUT,
	GPIO_PULLDOWN
};


void set_lineSensors(Gpio_in_out set_Gpio)
{

	GPIO_InitTypeDef GPIO_Init_Line_detect = {0};
	if(set_Gpio == INPUT)
	{
		GPIO_Init_Line_detect = GPIO_Init_Line_detect_in;
	}
	else
	{
		GPIO_Init_Line_detect = GPIO_Init_Line_detect_out;
	}
	GPIO_Init_Line_detect.Pin = LineSensor1_Pin;
	HAL_GPIO_Init(LineSensor1_GPIO_Port, &GPIO_Init_Line_detect);
	GPIO_Init_Line_detect.Pin = LineSensor2_Pin;
	HAL_GPIO_Init(LineSensor2_GPIO_Port, &GPIO_Init_Line_detect);
	GPIO_Init_Line_detect.Pin = LineSensor3_Pin;
	HAL_GPIO_Init(LineSensor3_GPIO_Port, &GPIO_Init_Line_detect);
	GPIO_Init_Line_detect.Pin = LineSensor4_Pin;
	HAL_GPIO_Init(LineSensor4_GPIO_Port, &GPIO_Init_Line_detect);
	GPIO_Init_Line_detect.Pin = LineSensor5_Pin;
	HAL_GPIO_Init(LineSensor5_GPIO_Port, &GPIO_Init_Line_detect);
	if (set_Gpio == OUTPUT)
	{
		for (uint16_t i = 0; i <= 5; i++)
			{
				HAL_GPIO_WritePin(LINE_SENS_PORT_ARR[i], LINE_SENS_PIN_ARR[i], GPIO_PIN_SET);
			}
	}
}

void charge_lineSensor_cap()
{

}

void read_lineSensor()
{
	GPIO_PinState lineSensor[] = {HAL_GPIO_ReadPin(GPIOE, 8), HAL_GPIO_ReadPin(GPIOE, 10), HAL_GPIO_ReadPin(GPIOB, 2), HAL_GPIO_ReadPin(GPIOE, 12), HAL_GPIO_ReadPin(GPIOC, 4)};
}
