#ifndef __USR_FREERTOS_H__
#define __USR_FREERTOS_H__




#if ( configCHECK_FOR_STACK_OVERFLOW > 0 )

void vApplicationStackOverflowHook( TaskHandle_t xTask, char * pcTaskName );

#endif

#endif


