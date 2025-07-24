/*
 * line_detection.h
 *
 *  Created on: Jul 4, 2025
 *      Author: fabio
 */

#ifndef INC_LINE_DETECTION_H_
#define INC_LINE_DETECTION_H_
#define LINE_DISCHARGE_TIME (60)
typedef enum
{
	LEFT,
	LEFT_FRONT,
	RIGHT,
	RIGHT_FRONT,
	NO_LINE
}Line_position;

void calbirate_line_sensor();
void change_line_sensor_state();
Line_position set_line_pos();
#endif /* INC_LINE_DETECTION_H_ */
