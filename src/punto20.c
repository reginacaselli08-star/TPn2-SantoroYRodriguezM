#include "stm32f103xb.h"

/*pines B*/

int pinB0=0;
int pinB1=1;
int pinB2=2;
int pinB3=3;

/*pines A*/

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
    while(1)
    {
        uint16_t estPB =GPIOB-> IDR&(1<<pinB0);
        uint16_t estPB1 =GPIOB-> IDR&(1<<pinB1);
        uint16_t estPB2 =GPIOB-> IDR&(1<<pinB2);
        uint16_t estPB3 =GPIOB-> IDR&(1<<pinB3);
        if(estPB == 1){
        GPIOA->BSRR |= (1<<pinA0);
        GPIOA->BSRR |= (1<<pinA1);
        GPIOA->CRL&~(0XF<<(pinA2*4));
        }
        if(estPB1==1){
        GPIOA->BSRR |= (1<<pinA2);
        GPIOA->BSRR |= (1<<pinA3);
        }
        if(estPB2==1){
        GPIOA->BSRR |= (1<<pinA4);
        GPIOA->BSRR |= (1<<pinA5);
        }
        if(estPB3==1){
        GPIOA->BSRR |= (1<<pinA6);
        GPIOA->BSRR |= (1<<pinA7);
        }
    }
    return 0;

}