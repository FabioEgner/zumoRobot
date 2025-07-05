/*
 * stopwatch.h
 *
 *  Created on: Jul 4, 2025
 *      Author: fabio
 */

#ifndef INC_STOPWATCH_H_
#define INC_STOPWATCH_H_
#include"main.h"

void start_timer_us();
int32_t time_elapsed_us();
void time_delay_until(int micro_sec);

#endif /* INC_STOPWATCH_H_ */
