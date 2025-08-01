#ifndef drive_logic_h
#define drive_logic_h
#include <stdint.h>
#include <stdio.h>
#include "stm32h743xx.h"
#include "stm32h7xx_hal.h"
#include "line_detection.h"
#include "motor_control.h"
#include "debugLogger.h"

void fast_driving();
void slow_driving();
void stop_driving();
void drive_forward();
void drive_backwards();
void turn_to_left(uint16_t degrees);
void turn_to_right(uint16_t degrees);

#endif
