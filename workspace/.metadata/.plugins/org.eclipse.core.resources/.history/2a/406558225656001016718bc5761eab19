/*
 * drive_logic.c
 *
 *  Created on: Jun 24, 2025
 *  Author: lfdet4696
 */
#include "drive_logic.h"
#include "prox_sensor.h"
#include "debugLogger.h"

void uturn(motor_side motor, uint8_t degrees);
void evade_line();
void search_enemy();

void drive_logic()
{
	evade_line();
	search_enemy();
}

void evade_line()
{
	line_position line_pos = detect_line();
	switch (line_pos)
	{
		case LEFT:
			log_uart("case left \r\n");
			stop_driving();
			uturn_right();
			break;
		case RIGHT:
			log_uart("case right \r\n");
			stop_driving();
			uturn_left();
			break;
		case FRONT:
			log_uart("case front \r\n");
			stop_driving();
			uturn_front();
			break;
		case NO_LINE:
			log_uart("case no_line \r\n");
			break;
	}
}

void search_enemy()
{
	static uint8_t turn_degrees = 0;
	enemy_found enemy_pos = NO_ENEMY;
	enemy_pos = read_prox_sensor();
	switch (enemy_pos)
		{
			case ENEMY_LEFT:
				uturn_left();
				break;
			case ENEMY_RIGHT:
				uturn_right();
				break;
			case ENEMY_FRONT:
				slow_driving();
				break;
			case NO_ENEMY:
				for(int i = 0; i<= 180; i+=18)
				{
					uturn(MOTOR_RIGHT, i);
				}
				break;
		}
}

void slow_driving()
{
	set_motor_speed(BOTH, 50);
}

void stop_driving()
{
	set_motor_speed(BOTH, 0);
	__NOP();
}

uint8_t turn_degrees(uint8_t degree) // drehen sich beide motoren 0.5 mal engegengesetzt dreht der zumo sich um 90 grad
{
	uint8_t tenth_turns = (degree * 5) / 90;
	return  tenth_turns;
}


void uturn(motor_side motor, uint8_t degrees)
{
	set_dir_motor(motor, false);
	reset_turns();
	set_motor_speed(BOTH, 75);
	uint32_t tenth_turns = 0;
	while (tenth_turns <= turn_degrees(degrees))
		{
			tenth_turns = get_tenth_turns(motor);
			log_uart("tenth_turns left: %d \r\n", tenth_turns);
		}
	set_motors_forward();
	stop_driving();
}

void uturn_left()
{
	uturn(MOTOR_LEFT, 90);
}

void uturn_right()
{
	uturn(MOTOR_RIGHT, 90);
}

void uturn_front()
{
	uturn(MOTOR_RIGHT, 180);
}

