/*
 * line_detect_improved.c
 *
 *  Created on: Jul 4, 2025
 *      Author: fabio
 */

#include "line_sensors.h"

//basic template GPIO line sensor out
GPIO_InitTypeDef GPIO_Init_line_senosor_out =
{
	-1,// before using set to right pin
	GPIO_MODE_OUTPUT_PP,
	GPIO_NOPULL,
	GPIO_SPEED_FREQ_LOW
};

//basic template GPIO line sensor input
GPIO_InitTypeDef GPIO_Init_line_senosor_in =
{
	-1,// before using set to right pin
	GPIO_MODE_IT_FALLING,
	GPIO_PULLDOWN
};

lineSensor LINE_SENSOR_RIGHT = {
	.pin = LineSensor1_Pin,
	.port = LineSensor1_GPIO_Port
};

lineSensor LINE_SENSOR_RIGHT_MIDDLE = {
	.pin = LineSensor2_Pin,
	.port = LineSensor2_GPIO_Port
};

lineSensor LINE_SENSOR_MIDDLE = {
	.pin = LineSensor3_Pin,
	.port = LineSensor3_GPIO_Port
};

lineSensor LINE_SENSOR_LEFT_MIDDLE = {
	.pin = LineSensor4_Pin,
	.port = LineSensor4_GPIO_Port
};

lineSensor LINE_SENSOR_LEFT = {
	.pin = LineSensor5_Pin,
	.port = LineSensor5_GPIO_Port
};
void change_state_line_sensor(lineSensor line_sensor, GPIO_InitTypeDef init_line_sensor)
{
	init_line_sensor.Pin = line_sensor.pin;
	HAL_GPIO_Init(line_sensor.port, &init_line_sensor);
}

void set_line_sensor_input(lineSensor LINE_SENSOR_X)
{
	change_state_line_sensor(LINE_SENSOR_X, GPIO_Init_line_senosor_in);
}

void set_line_sensor_output(lineSensor LINE_SENSOR_X)
{
	change_state_line_sensor(LINE_SENSOR_X, GPIO_Init_line_senosor_out);
	HAL_GPIO_WritePin(LINE_SENSOR_X.port, LINE_SENSOR_X.pin, GPIO_PIN_SET);
}

void init_line_emitter()
{
	HAL_GPIO_WritePin(GPIOC, GPIO_PIN_6, GPIO_PIN_SET);
}

GPIO_PinState read_line_sensor(lineSensor line_sensor)
{
	GPIO_PinState line_sensor_state = HAL_GPIO_ReadPin(line_sensor.port, line_sensor.pin);
	return line_sensor_state;
}
