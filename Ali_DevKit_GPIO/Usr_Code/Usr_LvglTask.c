#ifndef __USR_LVGLTASK_C__
#define __USR_LVGLTASK_C__

#include "stdint.h"
#include "stdio.h"

#include "FreeRTOSConfig.h"
#include "FreeRTOS.h"
#include "task.h"

#include "event_groups.h"


#include "Usr_Config.h"
#include "Usr_Comm.h"

#include "lvgl.h"
#include "lv_port_disp.h"
#include "lv_port_indev.h"




#include "Usr_AppTask.h"

#include "Usr_LvglTask.h"


#define DEF_EVTFLG_LVGL			0x80

#if 1
// About LvglTask, Begin;
#define 	TASK_LVGL_NAME	"TASK_LVGL"
#define 	TASK_LVGL_STACK_SIZE	(1024)
uint8_t 	*Task_Lvgl_Para_Ptr = NULL;
#define 	TASK_LVGL_PRIORITY	(10)
StackType_t	Task_Lvgl_Stack[TASK_LVGL_STACK_SIZE];
TaskHandle_t	Task_Lvgl_TaskHandle = NULL;
StaticTask_t	Task_Lvgl_StaticTCB;

uint32_t Task_Lvgl_RunCnt = 0;

#include "event_groups.h"


void Usr_Task_Lvgl_Func(void *ptr)
{
	EventBits_t Task_Lvgl_EvtBits;
	
	ptr = ptr;
	
	printf("\nTask Lvgl Startup.");	
	
	lv_init();
	lv_port_disp_init();
	lv_port_indev_init();
	
	#if 0
	lv_obj_t *checkbox_obj = lv_checkbox_create(lv_scr_act());
	lv_obj_set_size(checkbox_obj,160,30);
	lv_obj_align(checkbox_obj,LV_ALIGN_CENTER,0,0);
	#endif
	
	#if 0
	
	//void lv_100ask_demo_course_2_1_1(void)
	{
	    lv_obj_t * obj = lv_obj_create(lv_scr_act());
	    //lv_obj_set_size(obj, LV_PCT(20), LV_PCT(10));
	    lv_obj_set_size(obj, 200, 50);
	    lv_obj_align(obj, LV_ALIGN_TOP_MID, 0, 0);
		
	    lv_obj_t * label = lv_label_create(obj);
	    lv_label_set_text(label, "Hello, LVGL!");
	    lv_obj_align(label, LV_ALIGN_CENTER, 0, 0);
	}
	#endif
	
	
	#if 1
	#include "gui_guider.h"
	#include "events_init.h"
	extern lv_ui guider_ui;
	
	setup_ui(&guider_ui);
	events_init(&guider_ui);
	#endif
	
	while(1)
	{
		Task_Lvgl_RunCnt++;
		
		//printf("\nTask Lvgl RunCnt,%d,",Task_Lvgl_RunCnt);
		
		//Task_Lvgl_EvtBits = xEventGroupSetBits(GroupHandle_Task_Ints_To_Task_Lcd, DEF_EVTFLG_LVGL);
		//printf("\tSet_EvtBits,0x%08X, TimeCnt,%d,",Task_Lvgl_EvtBits,Usr_TickCounter0);
		
		//vTaskDelay(1000);
		
		lv_timer_handler();
		
		vTaskDelay(5);
		
	}
}
uint8_t Usr_Create_Task_Lvgl(void)
{
	// Create Task_Lvgl;
	Task_Lvgl_TaskHandle = NULL;
	Task_Lvgl_TaskHandle = xTaskCreateStatic(
		Usr_Task_Lvgl_Func,
		TASK_LVGL_NAME,
		TASK_LVGL_STACK_SIZE,
		Task_Lvgl_Para_Ptr,
		TASK_LVGL_PRIORITY,
		Task_Lvgl_Stack,
		&Task_Lvgl_StaticTCB
		);
	
	printf("\nUsr_Create_Task_Lvgl().");
	
	if(Task_Lvgl_TaskHandle != NULL)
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






#endif



