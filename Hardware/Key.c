#include "stm32f10x.h"
#include "Delay.h"
void Keyint(){
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode=GPIO_Mode_IPU;
	GPIO_InitStructure.GPIO_Pin=GPIO_Pin_12|GPIO_Pin_13;
	GPIO_InitStructure.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&GPIO_InitStructure);
}
uint8_t Key1push(void){
	if(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_12)==0){
		Delay_ms(20);
		while(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_12)==0);
		Delay_ms(20);
		return 1;
	}
	return 0;
}
uint8_t Key2push(void){
	if(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_13)==0){
		Delay_ms(20);
		while(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_13)==0);
		Delay_ms(20);
		return 2;
	}
	return 0;
}
uint8_t Keynum(){
	if(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_12)==0){
		Delay_ms(20);
		while(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_12)==0);
		Delay_ms(20);
		return 1;
	}
	if(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_13)==0){
		Delay_ms(20);
		while(GPIO_ReadInputDataBit(GPIOB,GPIO_Pin_13)==0);
		Delay_ms(20);
		return 2;
	}
	return 0;
}
