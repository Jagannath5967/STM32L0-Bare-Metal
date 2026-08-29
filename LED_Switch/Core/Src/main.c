#include "stm32l0xx.h"

int main(void)
{
    // Enable GPIO clocks
    RCC->IOPENR |= (1U << 0);       // GPIOA clock
    RCC->IOPENR |= (1U << 2);       // GPIOC clock

    // PC13 → Input
    GPIOC->MODER &= ~(3U << 26);

    // PC13 → Pull-down
    GPIOC->PUPDR &= ~(3U << 26);
    GPIOC->PUPDR |=  (2U << 26);

    // PA5 → Output
    GPIOA->MODER &= ~(3U << 10);
    GPIOA->MODER |=  (1U << 10);

    // PA5 → Medium speed
    GPIOA->OSPEEDR &= ~(3U << 10);
    GPIOA->OSPEEDR |=  (1U << 10);

    while (1)
    {
        if ((GPIOC->IDR & (1U << 13)) != 0)
        {
        	GPIOA->ODR &= ~(1U << 5);      // PA5 LOW
        }
        else
        {
        	GPIOA->ODR |= (1U << 5);       // PA5 HIGH

        }
    }
}
