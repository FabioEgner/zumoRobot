/*
 * battle_logic.h
 *
 *  Created on: Jul 12, 2025
 *      Author: fabio
 */

#ifndef INC_BATTLE_LOGIC_H_
#define INC_BATTLE_LOGIC_H_
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>
#include "line_detection.h"
#include "prox_sensor.h"
#include "drive_control.h"
#include "debugLogger.h"

void start_match(Line_position pos, bool allow_start);

#endif /* INC_BATTLE_LOGIC_H_ */
