#include "line_detect.h"
#include "debugLogger.h"

uint16_t LINE_SENS_PIN_ARR[LEN_LINE_SENS] = {LineSensor1_Pin, LineSensor2_Pin, LineSensor3_Pin, LineSensor4_Pin, LineSensor5_Pin};
GPIO_TypeDef* LINE_SENS_PORT_ARR[LEN_LINE_SENS] = {LineSensor1_GPIO_Port, LineSensor2_GPIO_Port, LineSensor3_GPIO_Port, LineSensor4_GPIO_Port, LineSensor5_GPIO_Port};


//basic template GPIO line sensor out
GPIO_InitTypeDef GPIO_Init_Line_detect_out =
{
	-1,// before using set to right pin
	GPIO_MODE_OUTPUT_PP,
	GPIO_NOPULL,
	GPIO_SPEED_FREQ_LOW
};

//basic template GPIO line sensor input
GPIO_InitTypeDef GPIO_Init_Line_detect_in =
{
	-1,// before using set to right pin
	GPIO_MODE_INPUT,
	GPIO_PULLDOWN
};

void init_line_detect()
{
	HAL_GPIO_WritePin(GPIOC, GPIO_PIN_6, GPIO_PIN_SET);
}
void set_lineSensor_state(Gpio_in_out set_Gpio)
{

	GPIO_InitTypeDef GPIO_Init_Line_detect = {0};
	if(set_Gpio == INPUT)
	{
		GPIO_Init_Line_detect = GPIO_Init_Line_detect_in;
	}
	else
	{
		GPIO_Init_Line_detect = GPIO_Init_Line_detect_out;
	}
	for (uint16_t i = 0; i <= 5; i++)
	{
		GPIO_Init_Line_detect.Pin = LINE_SENS_PIN_ARR[i];
		HAL_GPIO_Init(LINE_SENS_PORT_ARR[i], &GPIO_Init_Line_detect);
		GPIO_Init_Line_detect.Pin = LINE_SENS_PIN_ARR[i];
	}

	if (set_Gpio == OUTPUT)
	{
		for (uint16_t i = 0; i <= 5; i++)
		{
			HAL_GPIO_WritePin(LINE_SENS_PORT_ARR[i], LINE_SENS_PIN_ARR[i], GPIO_PIN_SET);
		}
	}
}


void read_lineSensor(GPIO_PinState lineSensor[])
{
	for (int8_t i = 0; (i <= 4); i++)
	{
		lineSensor[i] = HAL_GPIO_ReadPin(LINE_SENS_PORT_ARR[i], LINE_SENS_PIN_ARR[i]);
	}
	__NOP();
}

void line_position_evaluate_data(GPIO_PinState bufferSensor[][5], line_position* line_pos)
{
	if(bufferSensor[2][2] == 0)
	{
		printf("in the front \r\n");
		*line_pos = FRONT;

	}
	else if(bufferSensor[2][0] == 0)
	{
		printf("to the right \r\n");
		*line_pos = RIGHT;
	}
	else if(bufferSensor[5][4] == 0)
	{
		printf("to the left \r\n");
		*line_pos = LEFT;
	}
	else
	{
		*line_pos = NO_LINE;
	}
}

line_position detect_line()
{
	line_position  line_pos = NO_LINE;
	GPIO_PinState lineSensor[5] = {GPIO_PIN_RESET};
	GPIO_PinState bufferSensor[BUFFER_SENSOR_LENGTH][5] = {GPIO_PIN_RESET};
	HAL_GPIO_WritePin(GPIOC, GPIO_PIN_6, GPIO_PIN_SET);
	set_lineSensor_state(OUTPUT);
	__disable_irq();
	set_lineSensor_state(INPUT);
	for (int8_t i = 0; (i < BUFFER_SENSOR_LENGTH); i++)
	{
		read_lineSensor(lineSensor);
		for (int8_t j = 0; (j <= 4); j++)
		{
			bufferSensor[i][j] = lineSensor[j];
		}
	}
 //debugging the line sensor showing all line sensor status
	for(int8_t i = 0; (i < BUFFER_SENSOR_LENGTH); i++)
	{
		//log_uart("[%d] [%d] [%d] [%d] [%d] \r\n", bufferSensor[i][0], bufferSensor[i][1], bufferSensor[i][2], bufferSensor[i][3], bufferSensor[i][4]);
	}

	__enable_irq();
	line_position_evaluate_data(bufferSensor, &line_pos);
	return line_pos;
}
