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


#if 1
#include "gui_guider.h"
#include "events_init.h"

#include "lv_event.h"

lv_ui guider_ui;
#endif

void Usr_Lvgl_Init(void)
{
	printf("\nUsr_Lvgl_Init();");	
	
	lv_init();
	lv_port_disp_init();
	lv_port_indev_init();
	
	#if 0
	lv_obj_t *label1 = lv_label_create(lv_scr_act());
	lv_label_set_text(label1,"LVGL_Label Demo\n123456789");
	//lv_obj_center(label1);
	lv_obj_align(label1,LV_ALIGN_TOP_LEFT,0,0);
	//lv_obj_align(label1,LV_ALIGN_TOP_MID,0,0);
	//lv_obj_align(label1,LV_ALIGN_CENTER,0,0);
	//lv_obj_align(label1,LV_ALIGN_BOTTOM_MID,0,0);
	#endif
	
	#if 0
	lv_obj_t *checkbox_obj = lv_checkbox_create(lv_scr_act());
	lv_obj_set_size(checkbox_obj,160,30);
	lv_obj_align(checkbox_obj,LV_ALIGN_CENTER,0,0);
	#endif
	
	#if 0
	lv_obj_t *Led1_Obj = lv_led_create(lv_scr_act());
	lv_obj_align(Led1_Obj,LV_ALIGN_CENTER,-50,-100);
	lv_led_on(Led1_Obj);
	#endif
	
	#if 0
	lv_obj_t *Led2_Obj = lv_led_create(lv_scr_act());
	lv_obj_align(Led1_Obj,LV_ALIGN_CENTER,50,0);
	lv_led_off(Led1_Obj);
	#endif
	
	#if 0
	lv_obj_t *Led3_Obj = lv_led_create(lv_scr_act());
	lv_obj_align(Led1_Obj,LV_ALIGN_CENTER,0,20);
	lv_led_off(Led1_Obj);
	#endif

	#if 0
	//void lv_100ask_demo_course_2_1_1(void)
	{
	    lv_obj_t * obj = lv_obj_create(lv_scr_act());
	    //lv_obj_set_size(obj, LV_PCT(20), LV_PCT(10));
	    lv_obj_set_size(obj, 200, 50);
	    lv_obj_align(obj, LV_ALIGN_CENTER, 0, 0);
		
	    lv_obj_t * label = lv_label_create(obj);
	    lv_label_set_text(label, "Hello, LVGL!");
	    lv_obj_align(label, LV_ALIGN_CENTER, 0, 0);
	}
	#endif
	
	#if 1
	setup_ui(&guider_ui);
	events_init(&guider_ui);
	#endif
}


void Usr_Lvgl_Main(void)
{
	#if 0
	lv_obj_t *checkbox_obj = lv_checkbox_create(lv_scr_act());
	lv_obj_set_size(checkbox_obj,160,30);
	lv_obj_align(checkbox_obj,LV_ALIGN_CENTER,0,0);
	#endif
	
	lv_timer_handler();
}



uint8_t btntxt[9] = {'B','u','t','t','o','n','_','0',0};

void Usr_Btn1_Callback(lv_event_t *evt)
{	
	static uint8_t nbr = 0;
	
	lv_obj_t *btn = NULL;
	btn = lv_event_get_target(evt);
	
	nbr++;
	if(nbr == 10)
	{
		nbr = 0;
	}
	btntxt[7] = nbr+'0';
	
	//lv_label_set_text(ui->screen_btn_1_label, "Button_1");
    //lv_label_set_long_mode(ui->screen_btn_1_label, LV_LABEL_LONG_WRAP);
    //lv_obj_align(ui->screen_btn_1_label, LV_ALIGN_CENTER, 0, 0);
	
    lv_label_set_text(btn,btntxt);

    printf(btntxt);
}

void Usr_Btn2_Callback(lv_event_t *evt)
{	
	static uint8_t nbr = 0;
	lv_obj_t *btn = NULL;
	btn = lv_event_get_target(evt);
	
	nbr++;
	if(nbr == 10)
	{
		nbr = 0;
	}
	btntxt[7] = nbr+'0';
	lv_label_set_text(btn,btntxt);

	printf(btntxt);
}


void Usr_Btn3_Callback(lv_event_t *evt)
{	
	static uint8_t nbr = 0;
	lv_obj_t *btn = NULL;
	btn = lv_event_get_target(evt);
	
	nbr++;
	if(nbr == 10)
	{
		nbr = 0;
	}
	btntxt[7] = nbr+'0';
	lv_label_set_text(btn,btntxt);
	
	printf(btntxt);
}


#endif





