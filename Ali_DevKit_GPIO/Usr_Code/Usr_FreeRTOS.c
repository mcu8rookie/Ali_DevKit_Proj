#ifndef __USR_FREERTOS_C__
#define __USR_FREERTOS_C__

#include <stdint.h>
#include <stdio.h>


#include "Usr_Config.h"
#include "Usr_Comm.h"


#include "FreeRTOSConfig.h"
#include "FreeRTOS.h"
#include "task.h"

#include "Usr_FreeRTOS.h"



#if ( configCHECK_FOR_STACK_OVERFLOW > 0 )

void vApplicationStackOverflowHook( TaskHandle_t xTask, char * pcTaskName )
{
	
	printf("\nStackOverflowHool,\t%p,\t%s, ",xTask,pcTaskName);
	
	while(1)
	{
		
	}
}

#endif

#endif



