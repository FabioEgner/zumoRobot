/*
 * debugLogger.h
 *
 *  Created on: Jun 27, 2025
 *      Author: fabio
 */

#ifndef INC_DEBUGLOGGER_H_
#define INC_DEBUGLOGGER_H_
#include "main.h"
#include <stdio.h>
#include <stdbool.h>
#include <stdarg.h>

void activate_logger();
void log_uart(const char *format, ...);

#endif /* INC_DEBUGLOGGER_H_ */
