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

//#include "pic.h"




#if 1
// About Task1, Begin;
#define 	TASK1_NAME	"TASK1_NAME"
#define 	TASK1_STACK_SIZE	(512)
uint8_t 	*Task1_Para_Ptr = NULL;
#define 	TASK1_PRIORITY	(10)
StackType_t	Task1_Stack[TASK1_STACK_SIZE];
TaskHandle_t	Task1_TaskHandle = NULL;
StaticTask_t	Task1_StaticTCB;

static float FltNbr1 = 0.0f;

void Usr_Task1_Func(void *ptr)
{
	static uint8_t TaskRunCnt = 0;
	
	ptr = ptr;
	
	printf("\nTask1 Startup.");	
	
	while(1)
	{
		printf("\nTask1 RunCnt,%d,\t\t%f",TaskRunCnt,FltNbr1);
		TaskRunCnt++;
		FltNbr1+=0.01f;
		
		vTaskDelay(1000);
	}
	
}
uint8_t Usr_Create_Task1(void)
{
	uint8_t TaskNbr = 0;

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

	if(Task1_TaskHandle != NULL)
	{
		TaskNbr++;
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

static float FltNbr2 = 0.0f;

void Usr_Task2_Func(void *ptr)
{
	static uint8_t TaskRunCnt = 0;
	
	ptr = ptr;
	
	printf("\nTask2 Startup. ");
	
	
	while(1)
	{
		printf("\nTask2 RunCnt,%d,\t\t%f,",TaskRunCnt,FltNbr2);
		TaskRunCnt++;
		FltNbr2+=0.01f;
		
		vTaskDelay(1000);
	}
}

uint8_t Usr_Create_Task2(void)
{
	uint8_t TaskNbr = 0;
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
	
	if(Task2_TaskHanle != NULL)
	{
		TaskNbr++;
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

float FltNbr3 = 0.0f;


void Usr_Task3_Func(void *ptr)
{
	static uint8_t TaskRunCnt = 0;
	
	ptr = ptr;
	
	printf("\nTask3 Startup. ");
	
	while(1)
	{
		printf("\nTask3 RunCnt,%d,",TaskRunCnt);
		TaskRunCnt++;
		FltNbr3 += 1;
		
		vTaskDelay(1000);
	}
}

uint8_t Usr_Create_Task3(void)
{
	uint8_t TaskNbr = 0;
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
	
	if(Task3_TaskHanle != NULL)
	{
		TaskNbr++;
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

float FltNbr4 = 0.0f;

void Usr_Task_Led_Func(void *ptr)
{
	static uint8_t TaskRunCnt = 0;
	
	uint8_t i = 0;
	
	ptr = ptr;
	
	printf("\nTask_Led Startup. ");
	
	Usr_Led_Init();
	
	Usr_Key_Init();
	
	while(1)
	{
		// printf("\nTask_Led RunCnt,%d,",TaskRunCnt);
		TaskRunCnt++;
		FltNbr4 += 1;
		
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
	uint8_t TaskNbr = 0;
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
	
	if(Task_Led_TaskHanle != NULL)
	{
		TaskNbr++;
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


void Usr_Task_Key_Func(void *ptr)
{
	static uint8_t TaskRunCnt = 0;
	float FltNbr5 = 0.0f;
	
	ptr = ptr;
	
	printf("\nTask_Key Startup. ");
	
	LCD_ShowString(150,80,"T  Key",RED,WHITE,16,0);
	
	while(1)
	{
		printf("\nTask_Key RunCnt,%d,",TaskRunCnt);
		TaskRunCnt++;
		FltNbr5 += 1;
		
		LCD_ShowIntNum(0,80,TaskRunCnt,4,RED,WHITE,16);
		LCD_ShowFloatNum1(100,80,FltNbr5,4,RED,WHITE,16);
		
		vTaskDelay(1000);
	}
}

uint8_t Usr_Create_Task_Key(void)
{
	uint8_t TaskNbr = 0;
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
	
	if(Task_Key_TaskHanle != NULL)
	{
		TaskNbr++;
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
#define		TASK_LCD_PROORITY	(10)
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


void Usr_Task_Lcd_Func(void *ptr)
{
	static uint8_t TaskRunCnt = 0;
	float FltNbr5 = 0.0f;
	
	ptr = ptr;
	
	printf("\nTask_Lcd Startup. ");

	Usr_Lcd_Init();
	
	#if(DEF_TASK1_LCD_FUNC==1)
	LCD_ShowString(150,0,"Task 1",RED,WHITE,16,0);
	#endif

	#if(DEF_TASK2_LCD_FUNC == 1)
	LCD_ShowString(150,20,"Task 2",RED,WHITE,16,0);
	#endif
	
	#if(DEF_TASK3_LCD_FUNC==1)
	LCD_ShowString(150,40,"Task 3",RED,WHITE,16,0);
	#endif
	
	#if(DEF_TASK4_LCD_FUNC==1)
	LCD_ShowString(150,60,"T  Led",RED,WHITE,16,0);
	#endif
	
	
	#if(DEF_TASK5_LCD_FUNC==1)
	LCD_ShowString(150,80,"T  Key",RED,WHITE,16,0);
	#endif

	
	#if(DEF_TASK6_LCD_FUNC==1)
	LCD_ShowString(150,100,"T  Lcd",RED,WHITE,16,0);
	#endif
	
	
	while(1)
	{
		printf("\nTask_Lcd RunCnt,%d,",TaskRunCnt);
		TaskRunCnt++;
		FltNbr5 += 1;
		
		#if(DEF_TASK1_LCD_FUNC==1)
		LCD_ShowIntNum(0,0,TaskRunCnt,4,RED,WHITE,16);
		LCD_ShowFloatNum1(100,0,FltNbr1,4,RED,WHITE,16);
		#endif
		
		#if(DEF_TASK2_LCD_FUNC == 1)
		LCD_ShowIntNum(0,20,TaskRunCnt,4,RED,WHITE,16);
		LCD_ShowFloatNum1(100,20,FltNbr2,4,RED,WHITE,16);
		#endif

		#if(DEF_TASK3_LCD_FUNC==1)
		LCD_ShowIntNum(0,40,TaskRunCnt,4,RED,WHITE,16);
		LCD_ShowFloatNum1(100,40,FltNbr3,4,RED,WHITE,16);
		#endif

		#if(DEF_TASK4_LCD_FUNC==1)
		LCD_ShowIntNum(0,60,TaskRunCnt,4,RED,WHITE,16);
		LCD_ShowFloatNum1(100,60,FltNbr4,4,RED,WHITE,16);
		#endif
		
		#if(DEF_TASK5_LCD_FUNC==1)
		LCD_ShowIntNum(0,80,TaskRunCnt,4,RED,WHITE,16);
		LCD_ShowFloatNum1(100,80,FltNbr5,4,RED,WHITE,16);
		#endif
		
		#if(DEF_TASK6_LCD_FUNC==1)
		LCD_ShowIntNum(0,100,TaskRunCnt,4,RED,WHITE,16);
		LCD_ShowFloatNum1(100,100,FltNbr5,4,RED,WHITE,16);
		#endif
		
		if(TaskRunCnt%4 == 0)
		{
			LCD_Fill(40,120,80,120+40,BLACK);
		}
		if(TaskRunCnt%4 == 1)
		{
			LCD_ShowPicture(0,120,40,40,gImage_1);
		}
		if(TaskRunCnt%4 == 2)
		{
			LCD_Fill(0,120,40,120+40,BLACK);

		}
		if(TaskRunCnt%4 == 3)
		{
			LCD_ShowPicture(40,120,40,40,gImage_1);
		}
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
		
		vTaskDelay(1000);
	}
}

uint8_t Usr_Create_Task_Lcd(void)
{
	uint8_t TaskNbr = 0;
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
	
	if(Task_Lcd_TaskHanle != NULL)
	{
		TaskNbr++;
	}
	
	return TaskNbr;
}
// About TaskLed, End;
#endif


#endif



