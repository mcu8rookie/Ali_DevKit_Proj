#ifndef __USR_MAIN_C__
#define __USR_MAIN_C__

#include <stdint.h>

#include "Usr_Config.h"
#include "Usr_Comm.h"
#include "Usr_Led.h"
#include "Usr_Key.h"


void Usr_InitSetup(void)
{
	Usr_Init_Led();
	Usr_Init_Key();
}


void Usr_MainLoop(void)
{
	//Usr_Main_Led();
	Usr_Main_Key();
}



#endif




