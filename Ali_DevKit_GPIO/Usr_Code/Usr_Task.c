#ifndef __USR_TASK_C__
#define __USR_TASK_C__

#include <stdint.h>
#include <stdio.h>

#include "FreeRTOSConfig.h"
#include "FreeRTOS.h"
#include "task.h"

#include "Usr_Config.h"
#include "Usr_Comm.h"
#include "Usr_Led.h"
#include "Usr_Key.h"
#include "Usr_Uart.h"
#include "Usr_Timer.h"
#include "Usr_Task.h"
#include "event_groups.h"
#include "Usr_AppTask.h"
#include "Usr_Lcd.h"
#include "Usr_LvglTask.h"




void Usr_Task_Init(void)
{
	DebugPtr = &DebugVar;
	
	#if 1
	Usr_Led_Init();
	Usr_Key_Init();
	Usr_Uart_Init();
	Usr_Timer_Init();
	//Usr_Lcd_Init();
	printf("\nBoard Name: AliOS Things Developer Kit.\n");
	#endif
	
	//Usr_Create_Task1();
	//Usr_Create_Task2();
	//Usr_Create_Task3();
	//Usr_Create_Task_Led();
	//Usr_Create_Task_Key();
	//Usr_Create_Task_Lcd();
	
	Usr_Create_Task_Lvgl();
	
	//Usr_EventGroups_Init();
	
	
    vTaskStartScheduler();
	
    for(;;)
    {
	
    }
}

void Usr_Task_Main(void)
{
	
}



#endif


