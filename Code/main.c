#include "stm32f10x.h"
#include "Delay.h"
#include "Key.h"
#include "Led.h"
#include "OLED.h"// Device header
int main(){
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOC,ENABLE);
	GPIO_InitTypeDef GPIO_InitStructure1;
	GPIO_InitStructure1.GPIO_Mode=GPIO_Mode_Out_PP;
	GPIO_InitStructure1.GPIO_Pin=GPIO_Pin_13;
	GPIO_InitStructure1.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOC,&GPIO_InitStructure1);
	GPIO_ResetBits(GPIOC,GPIO_Pin_13);
	while(1){
		
	}
}
