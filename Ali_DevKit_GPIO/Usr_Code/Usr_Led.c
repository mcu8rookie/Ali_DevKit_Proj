#ifndef __USR_LED_C__
#define __USR_LED_C__


#include "stm32l4xx_hal.h"

#include "Usr_Config.h"
#include "Usr_Comm.h"

#include "Usr_Led.h"




void Usr_Init_Led(void)
{
	GPIO_InitTypeDef GPIO_InitStruct = {0};
	
	__HAL_RCC_GPIOB_CLK_ENABLE();
	__HAL_RCC_GPIOE_CLK_ENABLE();
	__HAL_RCC_GPIOD_CLK_ENABLE();
	
	HAL_GPIO_WritePin(DEF_LED1_PORT,DEF_LED1_PIN,GPIO_PIN_RESET);
	HAL_GPIO_WritePin(DEF_LED2_PORT,DEF_LED2_PIN,GPIO_PIN_RESET);
	HAL_GPIO_WritePin(DEF_LED3_PORT,DEF_LED3_PIN,GPIO_PIN_RESET);
	
	GPIO_InitStruct.Pin = DEF_LED1_PIN;
	GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
	GPIO_InitStruct.Pull = GPIO_NOPULL;
	GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
	HAL_GPIO_Init(DEF_LED1_PORT,&GPIO_InitStruct);
	
	GPIO_InitStruct.Pin = DEF_LED2_PIN;
	GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
	GPIO_InitStruct.Pull = GPIO_NOPULL;
	GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
	HAL_GPIO_Init(DEF_LED2_PORT,&GPIO_InitStruct);
	
	GPIO_InitStruct.Pin = DEF_LED3_PIN;
	GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
	GPIO_InitStruct.Pull = GPIO_NOPULL;
	GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
	HAL_GPIO_Init(DEF_LED3_PORT,&GPIO_InitStruct);
	

	
	
}
void Usr_Main_Led(void)
{
	delay1_ms(10);

	HAL_GPIO_WritePin(DEF_LED1_PORT, DEF_LED1_PIN, GPIO_PIN_SET);
	HAL_GPIO_WritePin(DEF_LED2_PORT, DEF_LED2_PIN, GPIO_PIN_SET);
	HAL_GPIO_WritePin(DEF_LED3_PORT, DEF_LED3_PIN, GPIO_PIN_SET);
	
	delay1_ms(10);

	HAL_GPIO_WritePin(DEF_LED1_PORT, DEF_LED1_PIN, GPIO_PIN_RESET);
	HAL_GPIO_WritePin(DEF_LED2_PORT, DEF_LED2_PIN, GPIO_PIN_RESET);
	HAL_GPIO_WritePin(DEF_LED3_PORT, DEF_LED3_PIN, GPIO_PIN_RESET);
}




#endif






