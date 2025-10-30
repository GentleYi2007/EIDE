#include "stm32f10x.h"
int NUM=0;
void PWM_Init(void){
    RCC_APB2PeriphClockCmd(RCC_APB2Periph_TIM1,ENABLE);
    //RCC_APB2PeriphClockCmd(RCC_APB2Periph_AFIO,ENABLE);
    RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
    GPIO_InitTypeDef GPIO_InitStructure1;
    GPIO_InitStructure1.GPIO_Mode=GPIO_Mode_AF_PP;
    GPIO_InitStructure1.GPIO_Pin=GPIO_Pin_8;
    GPIO_InitStructure1.GPIO_Speed=GPIO_Speed_50MHz;
    GPIO_Init(GPIOA,&GPIO_InitStructure1);
    TIM_InternalClockConfig(TIM1);
    TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStructure;
    TIM_TimeBaseInitStructure.TIM_ClockDivision=TIM_CKD_DIV1;
    TIM_TimeBaseInitStructure.TIM_CounterMode=TIM_CounterMode_Up;
    TIM_TimeBaseInitStructure.TIM_Period=100-1;
    TIM_TimeBaseInitStructure.TIM_Prescaler=720-1;
    TIM_TimeBaseInitStructure.TIM_RepetitionCounter=0;
    TIM_TimeBaseInit(TIM1,&TIM_TimeBaseInitStructure);
    TIM_OCInitTypeDef TIM_OCInitStructure;
	TIM_OCStructInit(&TIM_OCInitStructure);
    //TIM_OCInitStructure.TIM_OCIdleState=TIM_OCIdleState_Reset;
    //TIM_OCInitStructure.TIM_OCNIdleState=TIM_OCNIdleState_Reset;
    TIM_OCInitStructure.TIM_OCPolarity=TIM_OCPolarity_High;
    //TIM_OCInitStructure.TIM_OCNPolarity=TIM_OCPolarity_High;
    TIM_OCInitStructure.TIM_OCMode=TIM_OCMode_PWM1;
    TIM_OCInitStructure.TIM_OutputState=TIM_OutputState_Enable;
    //TIM_OCInitStructure.TIM_OutputNState=TIM_OutputNState_Disable;
    TIM_OCInitStructure.TIM_Pulse=50;
    TIM_OC1Init(TIM1,&TIM_OCInitStructure);
	TIM_CtrlPWMOutputs(TIM1,ENABLE);
    TIM_Cmd(TIM1,ENABLE);
}
