#ifndef __USR_UART_C__
#define __USR_UART_C__

#include <stdint.h>
#include <stdio.h>

#include "stm32l4xx_hal.h"

#include "Usr_Config.h"
#include "Usr_Comm.h"

#include "usart.h"
#include "Usr_Uart.h"

uint8_t *ptrinfo = "Uart Debug;12345";
uint8_t leninfo = sizeof("Uart Debug;");

uint8_t buff[5] = {'\n','C','n','t','0'};
uint8_t lenbuff = 5;

uint8_t UartCnt = 0;

uint8_t ch[10];
uint16_t len = 0;
uint8_t rtn = 0;


void Usr_Init_Uart(void)
{
	
	//HAL_UART_Transmit(&hlpuart1,ptrinfo,10,1000);
	
	while(HAL_OK == HAL_UART_Receive(&hlpuart1,ch,len,0xFF)){};
	
	UartCnt = 0;
}
	
void Usr_Main_Uart(void)
{	
	
	
	if(Flg_EvtMs_1000 == 1)
	{
		UartCnt++;
		buff[4] = UartCnt;
		//HAL_UART_Transmit(&hlpuart1,buff,5,1000);
		
		//printf("\nUart Counter, %d;",UartCnt);

		Flg_EvtMs_1000 = 0;
	}
	
	if(len > 0)
	{
		printf("\nRcv %d, %c;",len,ch);
	}
}

#if(1==0)
#include <stdarg.h>
static uint8_t ubuff[100] = {0};
void Usr_printf()
{
	
}

#endif

#endif

