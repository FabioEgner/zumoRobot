/*
 * drive_logic.c
 *
 *  Created on: Jun 24, 2025
 *  Author: lfdet4696
 */
#include "drive_logic.h"
#include "motor_control.h"

void drive_logic(line_position line_pos)
{
	switch (line_pos)
	{
		case LEFT:
			uturn_left();
			break;
		case RIGHT:
			uturn_right();
			break;
		case FRONT:
			stop_driving();
			break;
		case NO_LINE:
			slow_driving();
			break;
	}
}

void slow_driving()
{
	set_motor_speed(BOTH, 20);
}

void stop_driving()
{
	set_motor_speed(BOTH, 0);
}

void uturn_left()
{
	reverse_left_motor();
	reset_turns();
	set_motor_speed(BOTH, 20);
	uint8_t turns = 0;
	while (turns <= 3)
	{
		turns = get_turns(MOTOR_LEFT);
	}
	stop_driving();
}

void uturn_right()
{
	reverse_right_motor();
	set_motor_speed(BOTH, 20);
	uint8_t turns = 0;
	while (turns <= 3)
	{
		turns = get_turns(MOTOR_RIGHT);
	}

	stop_driving();

}
