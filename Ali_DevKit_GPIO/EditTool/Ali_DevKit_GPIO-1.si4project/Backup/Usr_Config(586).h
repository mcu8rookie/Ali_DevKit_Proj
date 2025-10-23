#ifndef __USR_CONFIG_H__
#define __USR_CONFIG_H__


#define OS_TYPE_NONE		(0)
#define	OS_TYPE_FREERTOS	(1)

//#define DEF_OS_TYPE			OS_TYPE_NONE
#define DEF_OS_TYPE			OS_TYPE_FREERTOS

#if(defined(DEF_OS_TYPE)&&(DEF_OS_TYPE==OS_TYPE_NONE))

#endif

#if(defined(DEF_OS_TYPE)&&(DEF_OS_TYPE==OS_TYPE_FREERTOS))

#endif


#define SPI1_TYPE_NORMAL	(1)
#define SPI1_TYPE_DMA		(2)
//#define DEF_SPI1_TYPE		SPI1_TYPE_NORMAL
#define DEF_SPI1_TYPE		SPI1_TYPE_DMA

#if(defined(DEF_SPI1_TYPE)&&(DEF_SPI1_TYPE==SPI1_TYPE_NORMAL))

#endif

#if(defined(DEF_SPI1_TYPE)&&(DEF_SPI1_TYPE==SPI1_TYPE_DMA))

#endif


#endif






