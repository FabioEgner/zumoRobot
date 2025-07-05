/*
 * drive_logic.c
 *
 *  Created on: Jun 24, 2025
 *  Author: lfdet4696
 */
#include "drive_logic.h"
#include "prox_sensor.h"
#include "debugLogger.h"

void evade_line();
void search_enemy();
void fast_driving();

static bool locked_on = false;
static bool debug_stop = false;
static line_position line_pos = NO_LINE;

void drive_logic()
{
	evade_line();
	if((line_pos != NO_LINE) && (!debug_stop))
	{
		locked_on = false;
	}
	log_uart("locked on state: %d \r\n", locked_on);
	if((!locked_on) && (!debug_stop))
	{
		search_enemy();
	}
	if(debug_stop)
	{
		stop_driving();
	}
}

void evade_line()
{
	 line_pos = detect_line();
	switch (line_pos)
	{
		case LEFT:
			log_uart("case left \r\n");
			uturn_right();
			break;
		case RIGHT:
			log_uart("case right \r\n");
			uturn_left();
			break;
		case FRONT:
			log_uart("case front \r\n");
			uturn_front();
			debug_stop = true;
			break;
		case NO_LINE:
			log_uart("case no_line \r\n");
			break;
	}
}

void search_enemy()
{
	static int times_turned_right = 0;
	static int times_turned_left = 0;
	enemy_found enemy_pos = NO_ENEMY;
	enemy_pos = read_prox_sensor();
	switch (enemy_pos)
		{
			case ENEMY_LEFT:
				turn_to_side(MOTOR_LEFT, 45);
				log_uart("enemy left \r\n");
				times_turned_right = 0;
				times_turned_left = 0;
				break;
			case ENEMY_RIGHT:
				turn_to_side(MOTOR_RIGHT, 45);
				log_uart("ENEMY_RIGHT  \r\n");
				times_turned_right = 0;
				times_turned_left = 0;
				break;
			case ENEMY_FRONT:
				locked_on = true;
				fast_driving();
				log_uart("ENEMY_FRONT  \r\n");
				times_turned_right = 0;
				times_turned_left = 0;
				break;
			case NO_ENEMY:
				log_uart("NO_ENEMY  \r\n");
				if(times_turned_right <= 90)
				{
					turn_to_side(MOTOR_RIGHT, 9);
					times_turned_right += 9;
				}
				else if(times_turned_left <= 90)
				{
					turn_to_side(MOTOR_LEFT, 9);
					times_turned_left += 9;
				}
				else
				{
					times_turned_right = 0;
					times_turned_left = 0;
				}
				break;
		}

}

void slow_driving()
{
	set_motor_speed(BOTH, 50);
}

void fast_driving()
{
	set_motor_speed(BOTH, 100);
}

void stop_driving()
{
	set_motor_speed(BOTH, 0);
	__NOP();
}

uint8_t turn_degrees(uint8_t degree) // drehen sich beide motoren 0.5 mal engegengesetzt dreht der zumo um 90 grad
{
	uint8_t turns_needed = degree / 9; // Eine zwanzigstelumdrehung (kleinstmögliche) entspricht 9 Grad
	return  turns_needed;
}

void turn_to_side(motor_side motor, uint8_t degrees)
{
	set_dir_motor(motor, false);
	reset_turns();
	set_motor_speed(BOTH, 75);
	uint32_t turns = 0;
	while (turns <= turn_degrees(degrees))
		{
			turns = get_turns(motor);
		}
	set_motors_forward();
	stop_driving();
}

void uturn_left()
{
	turn_to_side(MOTOR_LEFT, 72);
}

void uturn_right()
{
	turn_to_side(MOTOR_RIGHT, 72);
}

void uturn_front()
{
	turn_to_side(MOTOR_RIGHT, 180);
}

