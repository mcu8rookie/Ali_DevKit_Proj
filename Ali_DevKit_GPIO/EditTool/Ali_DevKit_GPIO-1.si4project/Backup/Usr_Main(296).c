#ifndef __USR_MAIN_C__
#define __USR_MAIN_C__

#include <stdint.h>
#include <stdio.h>

#include "Usr_Config.h"
#include "Usr_Comm.h"
#include "Usr_Led.h"
#include "Usr_Key.h"
#include "Usr_Uart.h"
#include "Usr_Timer.h"


void Usr_InitSetup(void)
{
	Usr_Init_Led();
	Usr_Init_Key();
	Usr_Init_Uart();
	Usr_Timer_Init();
	
	printf("\nBoard Name: AliOS Things Developer Kit.\n");
}


void Usr_MainLoop(void)
{
	if(Flg_EvtMs_1 == 1)
	{
		//Usr_Main_Led();
		Usr_Main_Key();
		Usr_Main_Uart();
		Usr_Timer_Main();
		
		Flg_EvtMs_1 = 0;
		
		
		
	}
}



#endif




