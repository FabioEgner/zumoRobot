#ifndef drive_logic_h
#define drive_logic_h
#include <stdint.h>
#include <stdio.h>
#include "stm32h743xx.h"
#include "stm32h7xx_hal.h"
#include "line_detect.h"

void drive_logic(line_position line_pos);
void slow_driving();
void stop_driving();
void uturn_left();
void uturn_right();
#endif
