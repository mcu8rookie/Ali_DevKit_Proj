#ifndef __USR_KEY_C__
#define __USR_KEY_C__

#include "stm32l4xx_hal.h"

#include <stdint.h>
#include "Usr_Config.h"
#include "Usr_Key.h"


#define DEF_KEY1_PORT	GPIOE
#define DEF_KEY1_PIN	GPIO_PIN_11

#define DEF_KEY2_PORT	GPIOE
#define DEF_KEY2_PIN	GPIO_PIN_14

#define DEF_KEY3_PORT	GPIOE
#define DEF_KEY3_PIN	GPIO_PIN_10



uint8_t Usr_KeyCode1 = 0;
uint8_t Usr_KeyCode2 = 0;
uint8_t Usr_KeyCode3 = 0;

uint8_t Flg_Evt_Key1 = 0;
uint8_t Flg_Evt_Key2 = 0;
uint8_t Flg_Evt_Key3 = 0;


void Usr_Init_Key(void)
{
	GPIO_InitTypeDef GPIO_InitStruct = {0};
	
	__HAL_RCC_GPIOE_CLK_ENABLE();

	GPIO_InitStruct.Pin = DEF_KEY1_PIN;
	GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
	GPIO_InitStruct.Pull = GPIO_PULLUP;
	HAL_GPIO_Init(DEF_KEY1_PORT,&GPIO_InitStruct);

	
	GPIO_InitStruct.Pin = DEF_KEY2_PIN;
	GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
	GPIO_InitStruct.Pull = GPIO_PULLUP;
	HAL_GPIO_Init(DEF_KEY2_PORT,&GPIO_InitStruct);

	
	GPIO_InitStruct.Pin = DEF_KEY3_PIN;
	GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
	GPIO_InitStruct.Pull = GPIO_PULLUP;
	HAL_GPIO_Init(DEF_KEY3_PORT,&GPIO_InitStruct);
	
}


void Usr_Main_Key(void)
{
	
}





#endif






