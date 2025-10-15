#ifndef __USR_UART_C__
#define __USR_UART_C__

#include <stdint.h>

#include "stm32l4xx_hal.h"

#include "usart.h"
#include "Usr_Uart.h"

uint8_t *ptrinfo = "Uart Debug;12345";
uint8_t leninfo = sizeof("Uart Debug;");

void Usr_Init_Uart(void)
{
	HAL_UART_Transmit(&hlpuart1,ptrinfo,10,1000);
}

void Usr_Main_Uart(void)
{
	
}


#endif

