#ifndef __USR_APPTASK_C__
#define __USR_APPTASK_C__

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

#include "Usr_Lcd.h"

#include "st7789.h"

#include "event_groups.h"


//#include "pic.h"

#include "Usr_AppTask.h"
#include "Usr_LvglTask.h"



uint8_t TaskNbr = 0;


#if 1
// About Task1, Begin;
#define 	TASK1_NAME	"TASK1_NAME"
#define 	TASK1_STACK_SIZE	(512)
uint8_t 	*Task1_Para_Ptr = NULL;
#define 	TASK1_PRIORITY	(10)
StackType_t	Task1_Stack[TASK1_STACK_SIZE];
TaskHandle_t	Task1_TaskHandle = NULL;
StaticTask_t	Task1_StaticTCB;

uint32_t Task1_RunCnt = 0;



EventGroupHandle_t GroupHandle_Task_Ints_To_Task_Lcd = NULL;
StaticEventGroup_t GroupStatic_Task_Ints_To_Task_Lcd;


void Usr_EventGroups_Init(void)
{
	GroupHandle_Task_Ints_To_Task_Lcd = xEventGroupCreateStatic(&GroupStatic_Task_Ints_To_Task_Lcd);
	
	if(GroupHandle_Task_Ints_To_Task_Lcd == NULL)
	{
		printf("\nError:xEventGroupCreateStatic() return NULL.");	
	}
	else
	{
		printf("\nUsr_EventGroups_Init() running.");	
	}
}

void Usr_Task1_Func(void *ptr)
{
	EventBits_t Task1_EvtBits;
	
	ptr = ptr;
	
	printf("\nTask1 Startup.");	
	
	while(1)
	{
		Task1_RunCnt++;
		
		printf("\nTask1 RunCnt,%d,",Task1_RunCnt);
		
		Task1_EvtBits = xEventGroupSetBits(GroupHandle_Task_Ints_To_Task_Lcd, DEF_EVTFLG_TASK1);
		printf("\tSet_EvtBits,0x%08X, TimeCnt,%d,",Task1_EvtBits,Usr_TickCounter0);
		
		vTaskDelay(1000);
	}
}
uint8_t Usr_Create_Task1(void)
{
	// Create Task1;
	Task1_TaskHandle = NULL;
	Task1_TaskHandle = xTaskCreateStatic(
		Usr_Task1_Func,
		TASK1_NAME,
		TASK1_STACK_SIZE,
		Task1_Para_Ptr,
		TASK1_PRIORITY,
		Task1_Stack,
		&Task1_StaticTCB
		);
	
	printf("\nUsr_Create_Task1().");
	
	if(Task1_TaskHandle != NULL)
	{
		TaskNbr++;
		printf("\tOK.  TaskNbr, %d.",TaskNbr);
	}
	else
	{
		printf("\tNG.  TaskNbr, %d.",TaskNbr);
	}
	
	return TaskNbr;
}

// About Task1, End;
#endif

#if 1
// About Task2, Begin;
#define 	TASK2_NAME	"TASK2_NAME"
#define 	TASK2_STACK_SIZE	(512)
uint8_t 	*Task2_Para_Ptr	= NULL;
#define		TASK2_PROORITY	(10)
StackType_t 	Task2_Stack[TASK2_STACK_SIZE];
TaskHandle_t	Task2_TaskHanle = NULL;
StaticTask_t	Task2_StaticTCB;

uint32_t Task2_RunCnt = 0;

void Usr_Task2_Func(void *ptr)
{
	EventBits_t Task2_EvtBits;
	
	ptr = ptr;
	 
	printf("\nTask2 Startup. ");
	
	while(1)
	{
		Task2_RunCnt++;
		printf("\nTask2 RunCnt,%d,",Task2_RunCnt);
		
		Task2_EvtBits = xEventGroupSetBits(GroupHandle_Task_Ints_To_Task_Lcd, DEF_EVTFLG_TASK2);
		printf("\tSet_EvtBits,0x%08X, TimeCnt, %d,",Task2_EvtBits,Usr_TickCounter0);
		
		vTaskDelay(2000);
	}
}

uint8_t Usr_Create_Task2(void)
{
	// Create Task2;
	Task2_TaskHanle = NULL;
	Task2_TaskHanle = xTaskCreateStatic(
		Usr_Task2_Func,
		TASK2_NAME,
		TASK2_STACK_SIZE,
		Task2_Para_Ptr,
		TASK2_PROORITY,
		Task2_Stack,
		&Task2_StaticTCB
	);
	
	printf("\nUsr_Create_Task2().");
	
	if(Task2_TaskHanle != NULL)
	{
		TaskNbr++;
		printf("\tOK.  TaskNbr, %d.",TaskNbr);
	}
	else
	{
		printf("\tNG.  TaskNbr, %d.",TaskNbr);
	}
	
	return TaskNbr;
}
// About Task2, End;
#endif

#if 1
// About Task3, Begin;
#define 	TASK3_NAME	"TASK3_NAME"
#define 	TASK3_STACK_SIZE	(512)
uint8_t 	*Task3_Para_Ptr	= NULL;
#define		TASK3_PROORITY	(10)
StackType_t 	Task3_Stack[TASK3_STACK_SIZE];
TaskHandle_t	Task3_TaskHanle = NULL;
StaticTask_t	Task3_StaticTCB;

uint32_t Task3_RunCnt = 0;

void Usr_Task3_Func(void *ptr)
{	
	EventBits_t Task3_EvtBits;
	
	ptr = ptr;
	
	printf("\nTask3 Startup. ");
	
	while(1)
	{
		Task3_RunCnt++;
		printf("\nTask3 RunCnt,%d,",Task3_RunCnt);
		
		Task3_EvtBits = xEventGroupSetBits(GroupHandle_Task_Ints_To_Task_Lcd, DEF_EVTFLG_TASK3);
		printf("\tSet_EvtBits,0x%08X, TimeCnt, %d,",Task3_EvtBits,Usr_TickCounter0);
		
		vTaskDelay(4000);
	}
}

uint8_t Usr_Create_Task3(void)
{	
	// Create Task2;
	Task3_TaskHanle = NULL;
	Task3_TaskHanle = xTaskCreateStatic(
		Usr_Task3_Func,
		TASK3_NAME,
		TASK3_STACK_SIZE,
		Task3_Para_Ptr,
		TASK3_PROORITY,
		Task3_Stack,
		&Task3_StaticTCB
	);

	printf("\nUsr_Create_Task3().");
	
	if(Task3_TaskHanle != NULL)
	{
		TaskNbr++;
		printf("\tOK.  TaskNbr, %d.",TaskNbr);
	}
	else
	{
		printf("\tNG.  TaskNbr, %d.",TaskNbr);
	}

	return TaskNbr;
}
// About Task3, End;
#endif

#if 1
// About TaskLed, Begin;
#define 	TASK_LED_NAME	"TASK_LED_NAME"
#define 	TASK_LED_STACK_SIZE	(512)
uint8_t 	*Task_Led_Para_Ptr	= NULL;
#define		TASK_LED_PROORITY	(10)
StackType_t 	Task_Led_Stack[TASK_LED_STACK_SIZE];
TaskHandle_t	Task_Led_TaskHanle = NULL;
StaticTask_t	Task_Led_StaticTCB;

uint32_t Task_Led_RunCnt = 0;

void Usr_Task_Led_Func(void *ptr)
{	
	uint8_t i = 0;
	
	ptr = ptr;
	
	printf("\nTask_Led Startup. ");
	
	Usr_Led_Init();
	
	Usr_Key_Init();
	
	while(1)
	{
		// printf("\nTask_Led RunCnt,%d,",Task_Led_RunCnt);
		Task_Led_RunCnt++;
		
		#if(1) // Led process;
		for(i=0;i<DEF_LED_NBRMAX;i++)
		{
			LedSt[i].keeptime++;
			Usr_Led_Process(i);
		}
		#endif
		
		Usr_Key_Proc1();
		
		vTaskDelay(10);
	}
}

uint8_t Usr_Create_Task_Led(void)
{	
	// Create Task_Led;
	Task_Led_TaskHanle = NULL;
	Task_Led_TaskHanle = xTaskCreateStatic(
		Usr_Task_Led_Func,
		TASK_LED_NAME,
		TASK_LED_STACK_SIZE,
		Task_Led_Para_Ptr,
		TASK_LED_PROORITY,
		Task_Led_Stack,
		&Task_Led_StaticTCB
	);

	printf("\nUsr_Create_Task_Led().");
	
	if(Task_Led_TaskHanle != NULL)
	{
		TaskNbr++;
		printf("\tOK.  TaskNbr, %d.",TaskNbr);
	}
	else
	{
		printf("\tNG.  TaskNbr, %d.",TaskNbr);
	}

	return TaskNbr;
}
// About TaskLed, End;
#endif

#if 1
// About TaskKey, Begin;
#define 	TASK_KEY_NAME	"TASK_KEY_NAME"
#define 	TASK_KEY_STACK_SIZE	(512)
uint8_t 	*Task_Key_Para_Ptr	= NULL;
#define		TASK_KEY_PROORITY	(10)
StackType_t 	Task_Key_Stack[TASK_LED_STACK_SIZE];
TaskHandle_t	Task_Key_TaskHanle = NULL;
StaticTask_t	Task_Key_StaticTCB;

uint32_t Task_Key_RunCnt=0;

void Usr_Task_Key_Func(void *ptr)
{	
	EventBits_t Task_Key_EvtBits;
	
	ptr = ptr;
	
	printf("\nTask_Key Startup. ");
	
	LCD_ShowString(150,80,"T  Key",RED,WHITE,16,0);
	
	while(1)
	{
		Task_Key_RunCnt++;
		printf("\nTask_Key RunCnt,%d,",Task_Key_RunCnt);
		
		Task_Key_EvtBits = xEventGroupSetBits(GroupHandle_Task_Ints_To_Task_Lcd, DEF_EVTFLG_KEY);
		printf("\tSet_EvtBits,0x%08X, TimeCnt, %d,",Task_Key_EvtBits,Usr_TickCounter0);
		
		vTaskDelay(8000);
	}
}

uint8_t Usr_Create_Task_Key(void)
{	
	// Create Task_Key;
	Task_Key_TaskHanle = NULL;
	Task_Key_TaskHanle = xTaskCreateStatic(
		Usr_Task_Key_Func,
		TASK_KEY_NAME,
		TASK_KEY_STACK_SIZE,
		Task_Key_Para_Ptr,
		TASK_KEY_PROORITY,
		Task_Key_Stack,
		&Task_Key_StaticTCB
	);

	printf("\nUsr_Create_Task_Key().");
	
	if(Task_Key_TaskHanle != NULL)
	{
		TaskNbr++;
		printf("\tOK.  TaskNbr, %d.",TaskNbr);
	}
	else
	{
		printf("\tNG.  TaskNbr, %d.",TaskNbr);
	}
	
	return TaskNbr;
}
// About TaskLed, End;
#endif

#if 1
// About TaskLcd, Begin;
#define 	TASK_LCD_NAME	"TASK_KEY_NAME"
#define 	TASK_LCD_STACK_SIZE	(512)
uint8_t 	*Task_Lcd_Para_Ptr	= NULL;
#define		TASK_LCD_PROORITY	(9)
StackType_t 	Task_Lcd_Stack[TASK_LCD_STACK_SIZE];
TaskHandle_t	Task_Lcd_TaskHanle = NULL;
StaticTask_t	Task_Lcd_StaticTCB;

extern uint8_t gImage_1[];

#define DEF_TASK1_LCD_FUNC	1
#define DEF_TASK2_LCD_FUNC	1
#define DEF_TASK3_LCD_FUNC	1
#define DEF_TASK4_LCD_FUNC	1
#define DEF_TASK5_LCD_FUNC	1
#define DEF_TASK6_LCD_FUNC	1

#define DEF_TASK7_LCD_FUNC	1

uint32_t Task_Lcd_RunCnt = 0;

void Usr_Task_Lcd_Func(void *ptr)
{	
	EventBits_t Task_Lcd_EvtBits;
	EventBits_t Task_Lcd_EvtBits_Bak = 0xFF;
	
	ptr = ptr;
	
	printf("\nTask_Lcd Startup. ");
	
	Usr_Lcd_Init();
	
	#if(DEF_TASK1_LCD_FUNC==1)
	LCD_ShowString(0,0,__DATE__,RED,WHITE,16,0);
	LCD_ShowString(90,0,__TIME__,RED,WHITE,16,0);
	#endif
	
	#if(DEF_TASK2_LCD_FUNC == 1)
	LCD_ShowString(0,20,"Task 2",RED,WHITE,16,0);
	#endif
	
	#if(DEF_TASK3_LCD_FUNC==1)
	LCD_ShowString(0,40,"Task 3",RED,WHITE,16,0);
	#endif
	
	#if(DEF_TASK4_LCD_FUNC==1)
	LCD_ShowString(0,60,"T  Led",RED,WHITE,16,0);
	#endif
	
	
	#if(DEF_TASK5_LCD_FUNC==1)
	LCD_ShowString(0,80,"T  Key",RED,WHITE,16,0);
	#endif
	
	#if(DEF_TASK6_LCD_FUNC==1)
	LCD_ShowString(0,100,"T  Lcd",RED,WHITE,16,0);
	#endif
	
	#if(DEF_TASK7_LCD_FUNC==1)
	LCD_ShowString(0,120,"T LVGL",RED,WHITE,16,0);
	#endif
	
	while(1)
	{
		Task_Lcd_RunCnt++;
		
		printf("\nTask_Lcd_RunCnt, %d",Task_Lcd_RunCnt);
		
		//Task_Lcd_EvtBits = xEventGroupGetBits(GroupHandle_Task_Ints_To_Task_Lcd);
		Task_Lcd_EvtBits = xEventGroupWaitBits( GroupHandle_Task_Ints_To_Task_Lcd,
                                     0x97,
                                     pdTRUE,
                                     pdFALSE,
                                     portMAX_DELAY );
		
		if(Task_Lcd_EvtBits_Bak != Task_Lcd_EvtBits)
		{
			printf("\tGet_EvtBits,0x%08X, TickCnt, %d",Task_Lcd_EvtBits,Usr_TickCounter0);
			Task_Lcd_EvtBits_Bak = Task_Lcd_EvtBits;
		}
		
		//xEventGroupClearBits(GroupHandle_Task_Ints_To_Task_Lcd,Task_Lcd_EvtBits);
		
		#if(DEF_TASK1_LCD_FUNC==1)
		if((Task_Lcd_EvtBits&DEF_EVTFLG_TASK1)!=0)
		{
			LCD_ShowIntNum(160,0,Task1_RunCnt,4,RED,WHITE,16);
			
			Task_Lcd_EvtBits &= ~(DEF_EVTFLG_TASK1);
		}
		#endif
		
		#if(DEF_TASK2_LCD_FUNC == 1)
		if((Task_Lcd_EvtBits&DEF_EVTFLG_TASK2)!=0)
		{
			LCD_ShowIntNum(100,20,Task2_RunCnt,4,RED,WHITE,16);

			Task_Lcd_EvtBits &= ~(DEF_EVTFLG_TASK2);
		}
		#endif
		
		#if(DEF_TASK3_LCD_FUNC==1)
		if((Task_Lcd_EvtBits&DEF_EVTFLG_TASK3)!=0)
		{
			LCD_ShowIntNum(100,40,Task3_RunCnt,4,RED,WHITE,16);
			
			Task_Lcd_EvtBits &= ~(DEF_EVTFLG_TASK3);
		}
		#endif
		
		#if(DEF_TASK4_LCD_FUNC==1)
		//LCD_ShowIntNum(100,60,Task_Led_RunCnt,4,RED,WHITE,16);
		#endif
		
		#if(DEF_TASK5_LCD_FUNC==1)
		if((Task_Lcd_EvtBits&DEF_EVTFLG_KEY)!=0)
		{
			LCD_ShowIntNum(100,80,Task_Key_RunCnt,4,RED,WHITE,16);
			Task_Lcd_EvtBits &= ~(DEF_EVTFLG_KEY);
		}
		#endif
		
		#if(DEF_TASK6_LCD_FUNC==1)
		LCD_ShowIntNum(100,100,Task_Lcd_RunCnt,4,RED,WHITE,16);
		#endif
		
		#if(DEF_TASK7_LCD_FUNC==1)
		if((Task_Lcd_EvtBits&DEF_EVTFLG_LVGL)!=0)
		{
			LCD_ShowIntNum(100,120,Task_Lvgl_RunCnt,4,RED,WHITE,16);
			Task_Lcd_EvtBits &= ~(DEF_EVTFLG_LVGL);
		}
		#endif
		
		#if 0
		if(Task_Lcd_RunCnt%4 == 0)
		{
			LCD_Fill(40,120,80,120+40,BLACK);
		}
		if(Task_Lcd_RunCnt%4 == 1)
		{
			LCD_ShowPicture(0,120,40,40,gImage_1);
		}
		if(Task_Lcd_RunCnt%4 == 2)
		{
			LCD_Fill(0,120,40,120+40,BLACK);

		}
		if(Task_Lcd_RunCnt%4 == 3)
		{
			LCD_ShowPicture(40,120,40,40,gImage_1);
		}
		#endif
		#if 0
		if(TaskRunCnt%2 == 0)
		{
			LCD_Fill(40,120,80,120+40,BLACK);
			LCD_ShowPicture(0,120,40,40,gImage_1);
		}
		else
		{
			LCD_Fill(0,120,40,120+40,BLACK);
			LCD_ShowPicture(40,120,40,40,gImage_1);
		}
		#endif
		
		//vTaskDelay(10);
	}
}

uint8_t Usr_Create_Task_Lcd(void)
{
	// Create Task_Lcd;
	Task_Lcd_TaskHanle = NULL;
	Task_Lcd_TaskHanle = xTaskCreateStatic(
		Usr_Task_Lcd_Func,
		TASK_LCD_NAME,
		TASK_LCD_STACK_SIZE,
		Task_Lcd_Para_Ptr,
		TASK_LCD_PROORITY,
		Task_Lcd_Stack,
		&Task_Lcd_StaticTCB
	);
	
	printf("\nUsr_Create_Task_Lcd().");
	
	if(Task_Lcd_TaskHanle != NULL)
	{
		TaskNbr++;
		printf("\tOK.  TaskNbr, %d.",TaskNbr);
	}
	else
	{
		printf("\tNG.  TaskNbr, %d.",TaskNbr);
	}
	
	return TaskNbr;
}
// About TaskLed, End;
#endif


#endif



