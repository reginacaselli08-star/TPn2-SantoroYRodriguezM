#include "stm32f103xb.h"
int pinB0=0;
int pinA0=0;
int pinA2=2;
int pinA4=4;
int pinA6=6;
int pinA1=1;
int pinA3=3;
int pinA5=5;
int pinA7=7;
int main()
{
    RCC->APB2ENR|=RCC_APB2ENR_IOPAEN|RCC_APB2ENR_IOPBEN;
    GPIOA-> CRL=0X11111111;
    GPIOB-> CRH=0X11111111;
    GPIOA-> CRH=0X44444444;
    GPIOB-> CRL=0X44444444;
   GPIOB->CRL&=~(0XF<<(pinB0*4));
    GPIOB->CRL|=(0X4<<(pinB0*4));
    GPIOA->CRL&=~(0XF<<(pinA0*4));
    GPIOA->CRL|=(0X4<<(pinA0*4));
    GPIOA->CRL&=~(0XF<<(pinA2*4));
    GPIOA->CRL|=(0X4<<(pinA2*4));
    GPIOA->CRL&=~(0XF<<(pinA4*4));
    GPIOA->CRL|=(0X4<<(pinA4*4));
    GPIOA->CRL&=~(0XF<<(pinA6*4));
    GPIOA->CRL|=(0X4<<(pinA6*4));
    GPIOA->CRL&=~(0XF<<(pinA1*4));
    GPIOA->CRL|=(0X4<<(pinA1*4));
    GPIOA->CRL&=~(0XF<<(pinA3*4));
    GPIOA->CRL|=(0X4<<(pinA3*4));
    GPIOA->CRL&=~(0XF<<(pinA5*4));
    GPIOA->CRL|=(0X4<<(pinA5*4));
    GPIOA->CRL&=~(0XF<<(pinA7*4));
    GPIOA->CRL|=(0X4<<(pinA7*4));
    while(1){
    int estB0 =GPIOB-> IDR&(1<<0);
        if(estB0){
        GPIOA->BSRR |= (1<<pinA0);
        GPIOA->BSRR |= (1<<pinA1);
        GPIOA->BSRR |= (1<<pinA2);
        GPIOA->BSRR |= (1<<pinA3);
          GPIOA->BSRR |= (1<<(pinA4+16));
        GPIOA->BSRR |= (1<<(pinA5+16));
        GPIOA->BSRR |= (1<<(pinA6+16));
        GPIOA->BSRR |= (1<<(pinA7+16));
        }
        else{
        GPIOA->BSRR |= (1<<pinA4);
        GPIOA->BSRR |= (1<<pinA5);
        GPIOA->BSRR |= (1<<pinA6);
        GPIOA->BSRR |= (1<<pinA7);
        GPIOA->BSRR |= (1<<(pinA0+16));
        GPIOA->BSRR |= (1<<(pinA1+16));
        GPIOA->BSRR |= (1<<(pinA2+16));
        GPIOA->BSRR |= (1<<p(pinA3+16));
        }
    }
    return 0;

}