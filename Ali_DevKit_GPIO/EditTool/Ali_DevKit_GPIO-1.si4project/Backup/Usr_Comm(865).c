#ifndef __USR_COMM_C__
#define __USR_COMM_C__

#include "Usr_Config.h"
#include "Usr_Comm.h"

volatile unsigned int delay_var1;

void delay1_ms(unsigned int arg1)
{
	while(arg1>0)
	{
		arg1--;
		
		delay_var1 = 1000000;
		
		while(delay_var1 > 0)
		{
			delay_var1--;
		}
	}
}



#endif





