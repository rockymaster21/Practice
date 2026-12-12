/*
 * 0001led_toggle.c
 *
 *  Created on: Nov 28, 2026
 *      Author: Dell
 */

#include "stm32h7xxzi.h"
#if 1
#include "stm32h7xxzi_gpio_driver.h"
#include <stdio.h>


#define LED_SELECT_PORT(x)        LED_SELECT_PORT_EXPAND(x)
#define LED_SELECT_PORT_EXPAND(x) LED##x##_GPIO_PORT

#define LED_GPIO_PIN(x)          LED_GPIO_PIN_EXPAND(x)
#define LED_GPIO_PIN_EXPAND(x)   LED##x##_GPIO_PIN

#define LED    3  // 1,2,3 USER LED's

void delay(void)
{
	for (volatile int i = 0; i < 500000; i++);
}

int main(void)
{
    printf("CR         : 0x%zX\n", offsetof(RCC_RegDef_t, CR));
    printf("CFGR       : 0x%zX\n", offsetof(RCC_RegDef_t, CFGR));
    printf("D1CFGR     : 0x%zX\n", offsetof(RCC_RegDef_t, D1CFGR));
    printf("PLLCKSELR  : 0x%zX\n", offsetof(RCC_RegDef_t, PLLCKSELR));
    printf("RSR        : 0x%zX\n", offsetof(RCC_RegDef_t, RSR));
    printf("AHB4ENR    : 0x%zX\n", offsetof(RCC_RegDef_t, AHB4ENR));
    printf("APB4LPENR  : 0x%zX\n", offsetof(RCC_RegDef_t, APB4LPENR));

	GPIO_Handle_t GPIO_led;


	GPIO_led.pGPIOx = LED_SELECT_PORT(LED);
	GPIO_led.GPIO_PinConfig.GPIO_pinNumber 	= LED_GPIO_PIN(LED);
	GPIO_led.GPIO_PinConfig.GPIO_pinmode 	= GPIO_MODE_OUT;
	GPIO_led.GPIO_PinConfig.GPIO_pinSpeed 	= GPIO_SPEED_FAST;
	GPIO_led.GPIO_PinConfig.GPIO_pinOPType 	= GPIO_OP_TYPE_PP;
	GPIO_led.GPIO_PinConfig.GPIO_pinPuPDControl = GPIO_NO_PUPD;

	// Enable clock
	GPIO_PeriClockControl(LED_SELECT_PORT(LED), ENABLE);
	GPIO_Init(&GPIO_led);

	while (1)
	{
		GPIO_ToggleOutputPin(LED_SELECT_PORT(LED), LED_GPIO_PIN(LED));
		delay();
	}

	GPIO_Deinit(LED_SELECT_PORT(LED));

	return 0;
}

#else  // This is bare metal

static void delay(void)
{
    volatile uint32_t i;

    for(i = 0; i < 500000U; i++);
}

int main(void)
{
    /* Enable GPIOB clock */
    GPIOB_PCLK_EN();

    /* Configure PB0 as output */
    GPIOB->MODER &= ~(3U << (LED1_GPIO_PIN * 2U));
    GPIOB->MODER |=  (1U << (LED1_GPIO_PIN * 2U));

    while(1)
    {
        /* Toggle LED */
        GPIOB->ODR ^= (1U << LED1_GPIO_PIN);

        delay();
    }
}
#endif
