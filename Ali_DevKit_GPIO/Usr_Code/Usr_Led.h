#ifndef __USR_LED_H__
#define __USR_LED_H__




#define DEF_LED1_PORT	GPIOB
#define DEF_LED1_PIN	GPIO_PIN_6

#define DEF_LED2_PORT	GPIOE
#define DEF_LED2_PIN	GPIO_PIN_3

#define DEF_LED3_PORT	GPIOD
#define DEF_LED3_PIN	GPIO_PIN_15




void Usr_Init_Led(void);


void Usr_Main_Led(void);




#endif






