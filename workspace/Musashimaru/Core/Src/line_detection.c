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
	reset_stopwatch();
	set_line_sensor_output(LINE_SENSOR_LEFT);
	set_line_sensor_output(LINE_SENSOR_LEFT_MIDDLE);
	set_line_sensor_output(LINE_SENSOR_RIGHT_MIDDLE);
	set_line_sensor_output(LINE_SENSOR_RIGHT);
	HAL_Delay(1);
	start_timer(LINE_SENSOR5);
	set_line_sensor_input(LINE_SENSOR_LEFT);
	start_timer(LINE_SENSOR4);
	set_line_sensor_input(LINE_SENSOR_LEFT_MIDDLE);
	start_timer(LINE_SENSOR2);
	set_line_sensor_input(LINE_SENSOR_RIGHT_MIDDLE);
	start_timer(LINE_SENSOR1);
	set_line_sensor_input(LINE_SENSOR_RIGHT);
}

bool check_sens_discharge(Discharge_timer LINE_SENSORX)
{
	uint32_t discharged_time = get_time_elapsed(LINE_SENSORX);
	if(discharged_time < 60)
	{
		return true;
	}
	return false;
}

static Line_position line = NO_LINE;

void check_left_side_for_line()
{
	bool is_discharged_outer = check_sens_discharge(LINE_SENSOR5);
	bool is_discharged_inner = check_sens_discharge(LINE_SENSOR4);
	if(is_discharged_outer)
	{
		line = LEFT;
	}

	if((line == LEFT) && (is_discharged_inner))
	{

		line = LEFT_FRONT;
	}
}


void check_right_side_for_line()
{
	bool is_discharged_outer = check_sens_discharge(LINE_SENSOR1);
	bool is_discharged_inner = check_sens_discharge(LINE_SENSOR2);
	if(is_discharged_outer)
	{
		line = RIGHT;
	}

	if((line == RIGHT) && (is_discharged_inner))
	{

		line = RIGHT_FRONT;
	}
}

Line_position set_line_pos()
{
	line = NO_LINE;
	time_delay_until_timer(LINE_SENSOR5); // if necessary wait until the timers have been written by interupt
	for(int i = 0; i < 4; i++)
	{
		uint32_t elapsedtime = get_time_elapsed(i);
		log_uart("timer[%d]: %d us \r\n", i, elapsedtime);
	}
	check_left_side_for_line();
	if(line != NO_LINE)
	{
		return line;
	}
	time_delay_until_timer(LINE_SENSOR1);
	check_right_side_for_line();
	return line;
}

