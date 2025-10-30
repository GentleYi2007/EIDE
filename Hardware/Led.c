#include "stm32f10x.h"
#include "Delay.h"
void Ledint(){
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	GPIO_InitTypeDef GPIO_InitStructure1;
	GPIO_InitStructure1.GPIO_Mode=GPIO_Mode_Out_PP;
	GPIO_InitStructure1.GPIO_Pin=GPIO_Pin_6|GPIO_Pin_7;
	GPIO_InitStructure1.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOA,&GPIO_InitStructure1);
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	GPIO_InitTypeDef GPIO_InitStructure2;
	GPIO_InitStructure2.GPIO_Mode=GPIO_Mode_Out_PP;
	GPIO_InitStructure2.GPIO_Pin=GPIO_Pin_0|GPIO_Pin_1;
	GPIO_InitStructure2.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&GPIO_InitStructure2);
}
void LedonA6(){
	GPIO_SetBits(GPIOA,GPIO_Pin_6);
}
void LedoffA6(){
	GPIO_ResetBits(GPIOA,GPIO_Pin_6);
}
void LedturnA6(){
	if(GPIO_ReadOutputDataBit(GPIOA,GPIO_Pin_6)==1)GPIO_ResetBits(GPIOA,GPIO_Pin_6);
	else GPIO_SetBits(GPIOA,GPIO_Pin_6);
}
void LedonA7(){
	GPIO_SetBits(GPIOA,GPIO_Pin_7);
}
void LedoffA7(){
	GPIO_ResetBits(GPIOA,GPIO_Pin_7);
}
void LedturnA7(){
	if(GPIO_ReadOutputDataBit(GPIOA,GPIO_Pin_7)==1)GPIO_ResetBits(GPIOA,GPIO_Pin_7);
	else GPIO_SetBits(GPIOA,GPIO_Pin_7);
}
void LedonB0(){
	GPIO_SetBits(GPIOB,GPIO_Pin_0);
}
void LedoffB0(){
	GPIO_ResetBits(GPIOB,GPIO_Pin_0);
}
void LedturnB0(){
	if(GPIO_ReadOutputDataBit(GPIOB,GPIO_Pin_0)==1)GPIO_ResetBits(GPIOB,GPIO_Pin_0);
	else GPIO_SetBits(GPIOB,GPIO_Pin_0);
}
void LedonB1(){
	GPIO_SetBits(GPIOB,GPIO_Pin_1);
}
void LedoffB1(){
	GPIO_ResetBits(GPIOB,GPIO_Pin_1);
}
void LedturnB1(){
	if(GPIO_ReadOutputDataBit(GPIOB,GPIO_Pin_1)==1)GPIO_ResetBits(GPIOB,GPIO_Pin_1);
	else GPIO_SetBits(GPIOB,GPIO_Pin_1);
}
void GPIO_Toggle(GPIO_TypeDef* GPIOx, uint16_t GPIO_Pin){
	if(GPIO_ReadOutputDataBit(GPIOx,GPIO_Pin)==RESET){
		GPIO_SetBits(GPIOx,GPIO_Pin);
	}else if(GPIO_ReadOutputDataBit(GPIOx,GPIO_Pin)==SET){
		GPIO_ResetBits(GPIOx,GPIO_Pin);
	}
}
