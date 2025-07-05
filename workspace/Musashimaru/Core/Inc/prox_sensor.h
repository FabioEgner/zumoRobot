/*
 * prox_sensor.h
 *
 *  Created on: Jun 24, 2025
 *      Author: lfdet4696
 */

#ifndef INC_PROX_SENSOR_H_
#define INC_PROX_SENSOR_H_
#include <stdint.h>
#include <stdio.h>
#include "main.h"
#include "debugLogger.h"

typedef enum
{
	ENEMY_LEFT,
	ENEMY_RIGHT,
	ENEMY_FRONT,
	NO_ENEMY
}enemy_found;
void init_prox_sensor();
void tune_prox_sensor(bool add);
enemy_found read_prox_sensor();

#endif /* INC_PROX_SENSOR_H_ */
