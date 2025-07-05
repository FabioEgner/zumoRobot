/*
 * debugLogger.c
 *
 *  Created on: Jun 27, 2025
 *      Author: fabio
 */
#include "debugLogger.h"

static bool activate_logger_state = false;


void activate_logger()
{
	activate_logger_state = true;
}

void log_uart(const char *format, ...) // Quelle chatgpt
{
    if (activate_logger_state)
    {
        va_list args;
        va_start(args, format);
        vprintf(format, args);
        va_end(args);
    }
}
