
#define GPIOA_BASE		0x50000000UL
#define RCC_BASE		0x40021000UL

#define GPIO_MODER_OFFSET 	0x00UL
#define GPIO_OTYPER_OFFSET 	0x04UL
#define GPIO_OSPEEDR_OFFSET 	0x08UL
#define GPIO_PUPDR_OFFSET 	0x0CUL
#define GPIO_IDR_OFFSET 	0x10UL
#define GPIO_ODR_OFFSET 	0x14UL

//RCC
#define RCC_IOPENR_OFFSET 	0x2CUL

//casting them to pointers
#define RCC_IOPENR 		(*((volatile uint32_t *)(RCC_BASE + RCC_IOPENR_OFFSET)))

#define GPIOA_MODER 	(*((volatile uint32_t *)(GPIOA_BASE + GPIO_MODER_OFFSET)))
#define GPIOA_OTYPER	(*((volatile uint32_t *)(GPIOA_BASE + GPIO_OTYPER_OFFSET)))
#define GPIOA_OSPEEDR 	(*((volatile uint32_t *)(GPIOA_BASE + GPIO_OSPEEDR_OFFSET)))
#define GPIOA_PUPDR 	(*((volatile uint32_t *)(GPIOA_BASE + GPIO_PUPDR_OFFSET)))
#define GPIOA_IDR 		(*((volatile uint32_t *)(GPIOA_BASE + GPIO_IDR_OFFSET)))
#define GPIOA_ODR 		(*((volatile uint32_t *)(GPIOA_BASE + GPIO_ODR_OFFSET)))

typedef struct
{
    uint32_t MODER;
    uint32_t OTYPER;
    uint32_t OSPEEDR;
    uint32_t PUPDR;
    uint32_t IDR;
    uint32_t ODR;

} GPIO_TypeDef;
