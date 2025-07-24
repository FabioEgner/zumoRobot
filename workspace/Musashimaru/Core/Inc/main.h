/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32h7xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define DIR_R_Pin GPIO_PIN_3
#define DIR_R_GPIO_Port GPIOE
#define LineSensor5_Pin GPIO_PIN_4
#define LineSensor5_GPIO_Port GPIOC
#define LineSensor5_EXTI_IRQn EXTI4_IRQn
#define ProxSensor_R_Pin GPIO_PIN_5
#define ProxSensor_R_GPIO_Port GPIOC
#define ProxSensor_Front_Pin GPIO_PIN_1
#define ProxSensor_Front_GPIO_Port GPIOB
#define LineSensor3_Pin GPIO_PIN_2
#define LineSensor3_GPIO_Port GPIOB
#define ProxSensor_L_Pin GPIO_PIN_7
#define ProxSensor_L_GPIO_Port GPIOE
#define LineSensor1_Pin GPIO_PIN_8
#define LineSensor1_GPIO_Port GPIOE
#define LineSensor1_EXTI_IRQn EXTI9_5_IRQn
#define LineSensor2_Pin GPIO_PIN_10
#define LineSensor2_GPIO_Port GPIOE
#define LineSensor2_EXTI_IRQn EXTI15_10_IRQn
#define LineSensor4_Pin GPIO_PIN_12
#define LineSensor4_GPIO_Port GPIOE
#define LineSensor4_EXTI_IRQn EXTI15_10_IRQn
#define DIR_L_Pin GPIO_PIN_13
#define DIR_L_GPIO_Port GPIOB
#define LineEmitt_Pin GPIO_PIN_6
#define LineEmitt_GPIO_Port GPIOC
#define LED2_Pin GPIO_PIN_9
#define LED2_GPIO_Port GPIOC
#define LED1_Pin GPIO_PIN_10
#define LED1_GPIO_Port GPIOA
#define Switch1_Pin GPIO_PIN_0
#define Switch1_GPIO_Port GPIOE
#define Switch1_EXTI_IRQn EXTI0_IRQn
#define Switch2_Pin GPIO_PIN_1
#define Switch2_GPIO_Port GPIOE
#define Switch2_EXTI_IRQn EXTI1_IRQn

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
