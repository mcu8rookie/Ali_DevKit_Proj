#ifndef __USR_LCD_C__
#define __USR_LCD_C__

#include <stdint.h>

#include "stm32l4xx_hal.h"

#include "Usr_Config.h"
#include "Usr_Comm.h"


#define DEF_SWSPI1_SCL_PORT		GPIOA
#define DEF_SWSPI1_SCL_PIN		GPIO_PIN_5

#define DEF_SWSPI1_MOSI_PORT	GPIOA
#define DEF_SWSPI1_MOSI_PIN		GPIO_PIN_7

#define DEF_SWSPI1_MISO_PORT			
#define DEF_SWSPI1_MISO_PIN		

#define DEF_SWSPI1_NS_PORT		GPIOA
#define DEF_SWSPI1_NS_PIN		GPIO_PIN_4

#define DEF_LCD_PWR_PORT	GPIOE
#define DEF_LCD_PWR_PIN		GPIO_PIN_7

#define DEF_LCD_RST_PORT	GPIOB
#define DEF_LCD_RST_PIN		GPIO_PIN_2

#define DEF_LCD_DC_PORT		GPIOA
#define DEF_LCD_DC_PIN		GPIO_PIN_6


void Usr_SwSpi_Init(void)
{
	//GPIO_InitTypeDef GPIO_InitStruct = {0};
	//__HAL_RCC_GPIOA_CLK_ENABLE();
	//__HAL_RCC_GPIOB_CLK_ENABLE();
	//__HAL_RCC_GPIOE_CLK_ENABLE();
	
	//
}

uint8_t Usr_SwSpi_WriteData(uint8_t dat)
{
	
	return 0;
}

uint8_t Usr_SwSpi_ReadData(uint8_t *ptr)
{

}


void Usr_Lcd_Init(void)
{

}

void Usr_Lcd_Main(void)
{

}


#endif



