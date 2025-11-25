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
#include "stm32f4xx_hal.h"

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

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define LED_GREEN_Pin GPIO_PIN_12
#define LED_GREEN_GPIO_Port GPIOD
#define LED_ORANGE_Pin GPIO_PIN_13
#define LED_ORANGE_GPIO_Port GPIOD
#define LED_RED_Pin GPIO_PIN_14
#define LED_RED_GPIO_Port GPIOD
#define LED_BLUE_Pin GPIO_PIN_15
#define LED_BLUE_GPIO_Port GPIOD
#define BUTTON_UP_Pin GPIO_PIN_6
#define BUTTON_UP_GPIO_Port GPIOC
#define BUTTON_UP_EXTI_IRQn EXTI9_5_IRQn
#define BUTTON_DOWN_Pin GPIO_PIN_8
#define BUTTON_DOWN_GPIO_Port GPIOC
#define BUTTON_DOWN_EXTI_IRQn EXTI9_5_IRQn
#define BUTTON_LEFT_Pin GPIO_PIN_9
#define BUTTON_LEFT_GPIO_Port GPIOC
#define BUTTON_LEFT_EXTI_IRQn EXTI9_5_IRQn
#define BUTTON_CENTER_Pin GPIO_PIN_15
#define BUTTON_CENTER_GPIO_Port GPIOA
#define BUTTON_CENTER_EXTI_IRQn EXTI15_10_IRQn
#define BUTTON_RIGHT_Pin GPIO_PIN_11
#define BUTTON_RIGHT_GPIO_Port GPIOC
#define BUTTON_RIGHT_EXTI_IRQn EXTI15_10_IRQn

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
