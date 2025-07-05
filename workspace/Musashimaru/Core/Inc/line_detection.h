/*
 * line_detection.h
 *
 *  Created on: Jul 4, 2025
 *      Author: fabio
 */

#ifndef INC_LINE_DETECTION_H_
#define INC_LINE_DETECTION_H_
#define LINE_DISCHAREGE_TIME (75)
typedef enum
{
	LEFT,
	RIGHT,
	NO_LINE
}line_position;

void calbirate_line_sensor();
void change_line_sensor_state();
#endif /* INC_LINE_DETECTION_H_ */
