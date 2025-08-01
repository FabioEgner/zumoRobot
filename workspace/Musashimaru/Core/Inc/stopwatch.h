/*
 * stopwatch.h
 *
 *  Created on: Jul 4, 2025
 *      Author: fabio
 */

#ifndef INC_STOPWATCH_H_
#define INC_STOPWATCH_H_
#include"main.h"
#include"debugLogger.h"

typedef enum
{
	LINE_SENSOR1,
	LINE_SENSOR2,
	LINE_SENSOR4,
	LINE_SENSOR5,
}Discharge_timer;

void reset_stopwatch(Discharge_timer timer);
void init_clock();
void start_stopwatch(Discharge_timer timer);
void set_stopwatch(Discharge_timer timer);
uint32_t get_time_elapsed(Discharge_timer timer);
void delay_til_stopwatch_set(Discharge_timer timer);

#endif /* INC_STOPWATCH_H_ */
