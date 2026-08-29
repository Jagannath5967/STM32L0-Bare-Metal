#include "stm32l0xx.h"

int main(void)
{
    RCC->IOPENR |= (1U << 0);       // Enable GPIOA clock

    // PA5 → General purpose output
    GPIOA->MODER &= ~(3U << 10);
    GPIOA->MODER |=  (1U << 10);

    // PA5 → Medium speed
    GPIOA->OSPEEDR &= ~(3U << 10);
    GPIOA->OSPEEDR |=  (1U << 10);

    volatile uint32_t delay;

    while (1)
    {
        GPIOA->ODR |= (1U << 5);    // PA5 HIGH → LED ON

        for (delay = 0; delay < 20000; delay++)
        {
        }

        GPIOA->ODR &= ~(1U << 5);   // PA5 LOW → LED OFF

        for (delay = 0; delay < 20000; delay++)
        {
        }
    }
}
