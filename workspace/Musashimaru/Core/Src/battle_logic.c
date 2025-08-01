/*
 * battle_logic.c
 *
 *  Created on: Jul 12, 2025
 *      Author: fabio
 */
#include "battle_logic.h"


void evade_line(Line_position line_pos);
void search_enemy();
void battle_logic(Line_position line_pos);

static bool locked_on = false;
// can be set true anywhere in the code to stop, but was only used for debugging purposes
static bool debug_stop = false;

void start_match(bool allow_start)
{
	if(allow_start)
		  {
			change_line_sensor_state();
			Line_position line_pos = NO_LINE;
			line_pos = set_line_pos();
			battle_logic(line_pos);
		  }
		  else
		  {
			stop_driving();
		  }
}

void battle_logic(Line_position line_pos)
{

	if((line_pos != NO_LINE) && (!debug_stop))
	{
		locked_on = false;
		evade_line(line_pos);
	}
	if((!locked_on) && (!debug_stop))
	{
		search_enemy();
	}
	if(debug_stop)
	{
		stop_driving();
	}
}

void evade_line(Line_position line_pos)
{
	switch (line_pos)
	{
		case LEFT:
			log_uart("case left \r\n");
			drive_backwards();
			turn_to_left(90);
			drive_forward();
			break;

		case LEFT_FRONT:
			drive_backwards();
			turn_to_left(180);
			drive_forward();
			break;

		case RIGHT:
			log_uart("case right \r\n");
			drive_backwards();
			turn_to_right(90);
			drive_forward();
			break;

		case RIGHT_FRONT:
			drive_backwards();
			turn_to_right( 180);
			drive_forward();
			break;
		case NO_LINE:
			break;
	}
}

void search_enemy()
{
	static int degrees_turned_right = 0;
	static int degrees_turned_left = 0;
	enemy_found enemy_pos = NO_ENEMY;
	enemy_pos = read_prox_sensor();
	switch (enemy_pos)
		{
			case ENEMY_LEFT:
				turn_to_right(45);
				log_uart("enemy left \r\n");
				degrees_turned_right = 0;
				degrees_turned_left = 0;
				break;
			case ENEMY_RIGHT:
				turn_to_left(45);
				log_uart("ENEMY_RIGHT  \r\n");
				degrees_turned_right = 0;
				degrees_turned_left = 0;
				break;
			case ENEMY_FRONT:
				locked_on = true;
				fast_driving();
				log_uart("ENEMY_FRONT  \r\n");
				degrees_turned_right = 0;
				degrees_turned_left = 0;
				break;
			case NO_ENEMY:
				log_uart("NO_ENEMY  \r\n");
				if(degrees_turned_right <= 90)
				{
					turn_to_left(10);
					degrees_turned_right += 10;
				}
				else if(degrees_turned_left <= 90)
				{
					turn_to_right(10);
					degrees_turned_left += 10;
				}
				else
				{
					degrees_turned_right = 0;
					degrees_turned_left = 0;
				}
				break;
		}

}
