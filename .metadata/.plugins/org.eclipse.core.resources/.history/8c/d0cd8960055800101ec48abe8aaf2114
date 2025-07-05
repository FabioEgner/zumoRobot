/*
 * drive_logic.c
 *
 *  Created on: Jun 24, 2025
 *  Author: lfdet4696
 */
#include "drive_logic.h"
#include "prox_sensor.h"
#include "debugLogger.h"

void turn_to_side(motor_side motor, uint8_t degrees, bool precise);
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
	static int times_turned_right = 0;
	static int times_turned_left = 0;
	enemy_found enemy_pos = NO_ENEMY;
	enemy_pos = read_prox_sensor();
	switch (enemy_pos)
		{
			case ENEMY_LEFT:
				//uturn_left();
				log_uart("enemy left \r\n");
				break;
			case ENEMY_RIGHT:
				//uturn_right();
				log_uart("ENEMY_RIGHT  \r\n");
				break;
			case ENEMY_FRONT:
				slow_driving();
				log_uart("ENEMY_FRONT  \r\n");
				break;
			case NO_ENEMY:
				log_uart("NO_ENEMY  \r\n");
				if(times_turned_right <= 180)
				{
					turn_to_side(MOTOR_RIGHT, 9, true);
					times_turned_right += 9;
				}
				else if(times_turned_left <= 180)
				{
					turn_to_side(MOTOR_LEFT, 9, true);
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

void stop_driving()
{
	set_motor_speed(BOTH, 0);
	__NOP();
}

uint8_t turn_degrees(uint8_t degree, bool tenth) // drehen sich beide motoren 0.5 mal engegengesetzt dreht der zumo um 90 grad
{
	int divider = 0;
	if(tenth)
	{
		divider = 90;	// tenth of a turn
	}
	else
	{
		divider = 45; // twentieth of a turn
	}
	uint8_t turns_needed = (degree * 5) / divider;
	return  turns_needed;
}


void turn_to_side(motor_side motor, uint8_t degrees, bool precise)
{
	set_dir_motor(motor, false);
	reset_turns();
	set_motor_speed(BOTH, 75);
	uint32_t turns = 0;
	while (turns <= turn_degrees(degrees, precise))
		{
			turns = get_tenth_turns(motor);
			//log_uart("tenth_turns left: %d \r\n", turns);
		}
	set_motors_forward();
	stop_driving();
}



void uturn_left()
{
	turn_to_side(MOTOR_LEFT, 18, false);
}

void uturn_right()
{
	turn_to_side(MOTOR_RIGHT, 18, false);
}

void uturn_front()
{
	turn_to_side(MOTOR_RIGHT, 45, false);
}

