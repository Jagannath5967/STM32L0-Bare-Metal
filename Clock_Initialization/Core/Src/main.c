#include "stm32l0xx.h"

int main(void)
{
    /* Enable HSI16 */
    RCC->CR |= (1U << 0);

    /* Wait for HSI16 ready */
    while ((RCC->CR & (1U << 2)) == 0);

    /* HSI16 as PLL input */
    RCC->CFGR &= ~(1U << 16);

    /* PLLMUL = x4, PLLDIV = /2 → 32 MHz */
    RCC->CFGR &= ~(0xFU << 18);
    RCC->CFGR &= ~(0x3U << 22);

    RCC->CFGR |= (1U << 18);
    RCC->CFGR |= (1U << 22);

    /* Enable PLL */
    RCC->CR |= (1U << 24);

    /* Wait for PLL ready */
    while ((RCC->CR & (1U << 25)) == 0);

    /* PLL as SYSCLK */
    RCC->CFGR &= ~(3U << 0);
    RCC->CFGR |=  (3U << 0);

    /* AHB /1 */
    RCC->CFGR &= ~(0xFU << 4);

    /* APB1 /1 */
    RCC->CFGR &= ~(7U << 8);

    /* APB2 /1 */
    RCC->CFGR &= ~(7U << 11);

    /* Verify PLL is SYSCLK */
    while ((RCC->CFGR & (3U << 2)) != (3U << 2));

    while (1)
    {
    }
}
