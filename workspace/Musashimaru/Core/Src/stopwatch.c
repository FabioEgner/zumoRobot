/*
 * stopwatch.c
 *
 *  Created on: Jul 4, 2025
 *      Author: fabio
 */

#include "stopwatch.h"
// four timers to keep track of the line sensors
static int32_t start_time[4] = {0};
static int32_t time_elapsed[4] = {0};

void reset_clock()
{
	TIM2->CNT = 0;
}

void init_clock()
{
	reset_clock();
}

void reset_stopwatch(Discharge_timer timer)
{
	start_time[timer] = 0;
}

void start_stopwatch(Discharge_timer timer)
{
	start_time[timer] = TIM2->CNT;
}

void set_stopwatch(Discharge_timer timer)
{
	time_elapsed[timer] = (TIM2->CNT - start_time[timer]);
}

uint32_t get_time_elapsed(Discharge_timer timer)
{
	return time_elapsed[timer];
}

void delay_til_stopwatch_set(Discharge_timer timer) // makes sure timer was already written
{
	while((get_time_elapsed(timer)) == 0)
	{
		__NOP();
	}
}
