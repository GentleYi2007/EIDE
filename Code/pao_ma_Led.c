#include "stm32f10x.h"
#include "Delay.h"
#include "Key.h"
#include "Led.h"
#include "OLED.h"// Device header
int main(){
	Ledint();
	while(1){
		LedonB1();
		Delay_ms(1000);
		LedoffB1();
		Delay_ms(1000);
		LedturnB1();
		Delay_ms(200);
		LedturnB1();
		Delay_ms(200);
		LedturnB1();
		Delay_ms(200);
		LedturnB1();
		Delay_ms(200);
		LedturnB1();
		Delay_ms(500);
		LedturnB1();
		Delay_ms(500);
		LedturnB1();
		Delay_ms(500);
		LedturnB1();
		Delay_ms(500);
		LedturnB1();
		Delay_ms(50);
		LedturnB1();
		Delay_ms(50);
		LedturnB1();
		Delay_ms(50);
		LedturnB1();
		Delay_ms(1000);
	}
}
