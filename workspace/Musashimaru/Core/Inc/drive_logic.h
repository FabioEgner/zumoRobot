#ifndef drive_logic_h
#define drive_logic_h
#include <stdint.h>
#include <stdio.h>
#include "stm32h743xx.h"
#include "stm32h7xx_hal.h"
#include "line_detection.h"
#include "motor_control.h"

void drive_logic(line_position pos);
void slow_driving();
void stop_driving();
void uturn_left();
void uturn_right();
void uturn_front();
void turn_to_side(motor_side motor, uint8_t degrees);
#endif
