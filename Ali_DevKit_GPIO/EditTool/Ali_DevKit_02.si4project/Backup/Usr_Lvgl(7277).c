#ifndef __USR_LVGL_C__
#define __USR_LVGL_C__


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

#include "Usr_Lvgl.h"



void Usr_Lvgl_Init(void)
{
	printf("\nUsr_Lvgl_Init();");	
	
	lv_init();
	lv_port_disp_init();
	lv_port_indev_init();
	
	lv_obj_t *checkbox_obj = lv_checkbox_create(lv_scr_act());
	lv_obj_set_size(checkbox_obj,160,30);
	lv_obj_align(checkbox_obj,LV_ALIGN_CENTER,0,0);
}


void Usr_Lvgl_Main(void)
{
	lv_timer_handler();
}





#endif





