/*
 * stopwatch.c
 *
 *  Created on: Jul 4, 2025
 *      Author: fabio
 */

#include "stopwatch.h"

static int32_t start_time = 0;

void start_timer_us()
{

	TIM2->CNT = 0;
	start_time = TIM2->CNT;
}

int32_t time_elapsed_us()
{
	int32_t time_elapsed = (TIM2->CNT - start_time);
	return time_elapsed;
}

void time_delay_until(int micro_sec)
{
	while(time_elapsed_us() < micro_sec)
	{
		__NOP();
	}
}
