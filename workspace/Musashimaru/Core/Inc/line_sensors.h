/*
 * line_sensors.h
 *
 *  Created on: Jul 4, 2025
 *      Author: fabio
 */

#ifndef INC_LINE_SENSORS_H_
#define INC_LINE_SENSORS_H_
#include <stdint.h>
#include <stdio.h>
#include "stm32h743xx.h"
#include "stm32h7xx_hal.h"
#include "main.h"
#include "stm32h7xx_hal_gpio.h"

typedef struct
{
	uint16_t pin;
	GPIO_TypeDef* port;
}lineSensor;

extern lineSensor LINE_SENSOR_LEFT;
extern lineSensor LINE_SENSOR_LEFT_MIDDLE;
extern lineSensor LINE_SENSOR_MIDDLE;
extern lineSensor LINE_SENSOR_RIGHT;
extern lineSensor LINE_SENSOR_RIGHT_MIDDLE;

void init_line_emitter();
void reset_stopwatch();
void set_line_sensor_input(lineSensor LINE_SENSOR_X);
void set_line_sensor_output(lineSensor LINE_SENSOR_X);
void activate_line_emitter();
GPIO_PinState read_line_sensor(lineSensor line_sensor);
#endif /* INC_LINE_SENSORS_H_ */
