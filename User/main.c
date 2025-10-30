#include "stm32f10x.h"
#include "Delay.h"
#include "Key.h"
#include "Led.h"
#include "OLED.h"
#include "PWM.h"
#include "Tim.h"
int Key=1;
int main(){
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	GPIO_InitTypeDef GPIO_InitStructure1;
    GPIO_InitStructure1.GPIO_Mode=GPIO_Mode_Out_PP;
    GPIO_InitStructure1.GPIO_Pin=GPIO_Pin_8|GPIO_Pin_11;
    GPIO_InitStructure1.GPIO_Speed=GPIO_Speed_50MHz;
    GPIO_Init(GPIOA,&GPIO_InitStructure1);
	Tim_IT_Init();
	OLED_Init();
	while(1){
		OLED_ShowNum(1,5,TIM_GetCounter(TIM2),5);
		if(NUM==6){
			Key=-Key;
			NUM=0;
		}
	}
}
void TIM2_IRQHandler(){
	if(TIM_GetITStatus(TIM2,TIM_IT_Update)==1){
		if(Key==1){
			GPIO_Toggle(GPIOA,GPIO_Pin_8);
		}else if(Key==-1){
			GPIO_Toggle(GPIOA,GPIO_Pin_11);
		}
		NUM++;
		TIM_ClearITPendingBit(TIM2,TIM_IT_Update);
	}
}
