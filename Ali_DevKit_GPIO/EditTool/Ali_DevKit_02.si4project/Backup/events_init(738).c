/*
* Copyright 2025 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#include "events_init.h"
#include <stdio.h>
#include "lvgl.h"

#include "Usr_Config.h"
#include "Usr_Lvgl.h"

#if LV_USE_GUIDER_SIMULATOR && LV_USE_FREEMASTER
#include "freemaster_client.h"
#endif



void events_init(lv_ui *ui)
{
	lv_obj_add_event_cb(ui->screen_btn_1, Usr_Btn1_Callback, LV_EVENT_CLICKED, NULL);
	lv_obj_add_event_cb(ui->screen_btn_2, Usr_Btn2_Callback, LV_EVENT_CLICKED, NULL);
	lv_obj_add_event_cb(ui->screen_btn_3, Usr_Btn2_Callback, LV_EVENT_CLICKED, NULL);
	
}
