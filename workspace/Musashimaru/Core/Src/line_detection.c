/*
 * line_detection.c
 *
 *  Created on: Jul 4, 2025
 *      Author: fabio
 */
#include "line_detection.h"
#include "line_sensors.h"
#include "stopwatch.h"
#include "debugLogger.h"
#include "stm32h7xx_hal.h"

/*
 *****sensor timings*****
 * left line sensor  	= 45 us
 * right line sensor  	= 52 us
 * no line left			= 86 us
 * no line right		= 78 us
*/
void calbirate_line_sensor()
{
	//int detect_line_ = 1;
	set_line_sensor_output(LINE_SENSOR_RIGHT);

	set_line_sensor_input(LINE_SENSOR_RIGHT);
	//HAL_Delay(500);

/*	while(detect_line_ == 1)
	{
		detect_line_ = read_line_sensor(LINE_SENSOR_LEFT);
	}
*/
}

void change_line_sensor_state()
{
	init_line_emitter();
	time_delay_until(LINE_DISCHAREGE_TIME);
	set_line_sensor_output(LINE_SENSOR_LEFT);
	set_line_sensor_output(LINE_SENSOR_RIGHT);
	HAL_Delay(1);
	start_timer_us();
	set_line_sensor_input(LINE_SENSOR_LEFT);
	set_line_sensor_input(LINE_SENSOR_RIGHT);
}
