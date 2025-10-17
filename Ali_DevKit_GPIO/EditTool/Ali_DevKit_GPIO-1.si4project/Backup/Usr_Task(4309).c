#ifndef __USR_TASK_C__
#define __USR_TASK_C__

#include <stdint.h>
#include <stdio.h>

#include "FreeRTOSConfig.h"
#include "FreeRTOS.h"
#include "task.h"

#include "Usr_Config.h"
#include "Usr_Task.h"






void Usr_Task_Init(void)
{

	Usr_Create_Task();

    vTaskStartScheduler();
	
    for(;;)
    {
	
    }
}

void Usr_Task_Main(void)
{
	
}



#define TASK1_NAME	"TASK1_NAME"
#define TASK1_STACK_SIZE	128
uint8_t *Task1_Para_Ptr = NULL;
#define TASK1_PRIORITY	(10)
StackType_t Task1_Stack[TASK1_STACK_SIZE];
TaskHandle_t Task1_TaskHandle = NULL;
StaticTask_t Task1_StaticTCB;

void Usr_Task1_Func(void *ptr)
{
	static uint8_t TaskRunCnt = 0;
	ptr = ptr;	
	printf("\nTask1 Running Cnt,%d,",TaskRunCnt);
	TaskRunCnt++;
}
uint8_t Usr_Create_Task(void)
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

#endif


