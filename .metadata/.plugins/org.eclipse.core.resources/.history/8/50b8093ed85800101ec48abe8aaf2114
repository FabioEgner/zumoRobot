#ifndef line_detect_h
#define line_detect_h
#include <stdint.h>
#include <stdio.h>
#include "stm32h743xx.h"
#include "stm32h7xx_hal.h"
#include "main.h"
#include "stm32h7xx_hal_gpio.h"

#define LEN_LINE_SENS (5)
#define  BUFFER_SENSOR_LENGTH (8)
extern uint16_t LINE_SENS_PIN_ARR[LEN_LINE_SENS];
extern GPIO_TypeDef * LINE_SENS_PORT_ARR[LEN_LINE_SENS];
typedef enum
{
	LEFT,
	RIGHT,
	FRONT,
	NO_LINE
}line_position;
typedef enum
{
	INPUT,
	OUTPUT
}Gpio_in_out;

void init_line_detect();
void set_lineSensor_state(Gpio_in_out set_Gpio);
void read_lineSensor(GPIO_PinState lineSensor[]);
void line_position_evaluate_data(GPIO_PinState bufferSensor[][5], line_position* line_pos);
line_position detect_line();
#endif
