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
uint16_t len = 1;
uint8_t rtn = 0;


uint8_t U1_Tx_Buff[128];
uint8_t U1_Tx_Head;
uint8_t U1_Tx_Tail;
uint8_t U1_Tx_Len;

#define U1_RX_MAXLEN	128
uint8_t U1_Rx_Buff[U1_RX_MAXLEN];
uint8_t U1_Rx_Head;
uint8_t U1_Rx_Tail;
uint8_t U1_Rx_Len;



void Usr_Init_Uart(void)
{
	
	UartCnt = 0;

	//U1_Tx_Buff[128];
	U1_Tx_Head = 0;
	U1_Tx_Tail = 0;
	U1_Tx_Len = 0;

	//U1_Rx_Buff[128];
	U1_Rx_Head = 0;
	U1_Rx_Tail = 0;
	U1_Rx_Len = 0;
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
	
	// UART1 receive and buffed to U1_Rx_Buff;
	if(HAL_OK == HAL_UART_Receive(&hlpuart1,U1_Rx_Buff+U1_Rx_Head,1,0))
	{
		if(U1_Rx_Len<U1_RX_MAXLEN)
		{
			U1_Rx_Head++;
			U1_Rx_Len++;
			
			if(U1_Rx_Head>=U1_RX_MAXLEN)
			{
				U1_Rx_Head = 0;
			}
			
			if(U1_Rx_Head == U1_Rx_Tail)
			{
				U1_Rx_Head--;
				U1_Rx_Len--;
			}
		}
	}
	else
	{

	}
	
	if(U1_Rx_Len>0)
	{
		uint8_t rtn = 0;
		
		ch = U1_Rx_Buff[U1_Rx_Tail];
		U1_Rx_Tail++;
		if(U1_Rx_Head>=U1_RX_MAXLEN)
		{
			U1_Rx_Head = 0;
		}
		U1_Rx_Len--;
		
		rtn = U1_DataPorc(ch);

		printf("\nrtn = %d.",rtn);
	}
}

uint8_t U1_DataPorc(uint8_t arg)
{
	static uint8_t stage = 0;

	uint8_t rtn = 0;
	
	switch(stage)
	{
		case 0:
		{
			switch(arg)
			{
				case 'P':
				{
					stage = 1;
				}
				break;

				default:

				break;
			}
		}
		break;

		case 1:
		{
			stage = 0;
			rtn = arg;
		}
		break;

		case 3:
		{
			switch(arg)
			{
				case 'P':
				{

				}
				break;

				default:

				break;
			}
		}
		break;

		default:
			
		break;
	}

	return rtn;
	
}


#endif

