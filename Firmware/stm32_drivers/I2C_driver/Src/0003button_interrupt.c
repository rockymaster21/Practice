/*
 * 0003button_inerrupt.c
 *
 *  Created on: Nov 29, 2026
 *      Author: Dell
 */

#include "stm32h7xxzi.h"
#include "stm32h7xxzi_gpio_driver.h"
#include <string.h>

#define LED_SELECT_PORT(x)        LED_SELECT_PORT_EXPAND(x)
#define LED_SELECT_PORT_EXPAND(x) LED##x##_GPIO_PORT

#define LED_GPIO_PIN(x)          LED_GPIO_PIN_EXPAND(x)
#define LED_GPIO_PIN_EXPAND(x)   LED##x##_GPIO_PIN

#define LED    1  // 1,2,3 USER LED's

#define HIGH			ENABLE
#define BTN_PRESSED 	HIGH

void EXTI15_10_IRQHandler(void);

void delay(void)
{
	for (volatile int i = 0; i < 500000/2; i++);  // ~200ms
}

int main(void)
{
	GPIO_Handle_t GPIO_led, GPIOBtn;

	// make the all members in the structure to zero
	memset(&GPIO_led, 0, sizeof(GPIO_led));
	memset(&GPIOBtn , 0, sizeof(GPIOBtn));

	// This is for GPIO LED
	GPIO_led.pGPIOx = LED_SELECT_PORT(LED);
	GPIO_led.GPIO_PinConfig.GPIO_pinNumber 		= LED_GPIO_PIN(LED);
	GPIO_led.GPIO_PinConfig.GPIO_pinmode 		= GPIO_MODE_OUT;
	GPIO_led.GPIO_PinConfig.GPIO_pinSpeed 		= GPIO_SPEED_FAST;
	GPIO_led.GPIO_PinConfig.GPIO_pinOPType 		= GPIO_OP_TYPE_PP;
	GPIO_led.GPIO_PinConfig.GPIO_pinPuPDControl = GPIO_NO_PUPD;

	// Enable clock
	GPIO_PeriClockControl(LED_SELECT_PORT(LED), ENABLE);
	GPIO_Init(&GPIO_led); // Initialize the GPIO LED pin

	// This is for button
	GPIOBtn.pGPIOx = BTN_GPIO_PORT; // user button pin number
	GPIOBtn.GPIO_PinConfig.GPIO_pinNumber 		= BTN_GPIO_PIN;
	GPIOBtn.GPIO_PinConfig.GPIO_pinmode 		= GPIO_MODE_IT_FT;
	GPIOBtn.GPIO_PinConfig.GPIO_pinSpeed 		= GPIO_SPEED_FAST;
	GPIOBtn.GPIO_PinConfig.GPIO_pinPuPDControl 	= GPIO_NO_PUPD;

	// Enable clock
	GPIO_PeriClockControl(BTN_GPIO_PORT, ENABLE);
	GPIO_Init(&GPIOBtn); // Initialize the GPIO BUTTON pin

	//IRQ Config for button pin
	GPIO_IRQPriorityConfig(EXTI15_10_IRQ_NUMBER, NVIC_IRQ_PRIO15);
	GPIO_IRQInterruptConfig(EXTI15_10_IRQ_NUMBER, ENABLE);

	while(1);

	return 0;
}

/**
 * Interrupt handler for GPIO user button
 */
void EXTI15_10_IRQHandler(void)
{
	delay();
	GPIO_IRQHandling(BTN_GPIO_PIN);  // clear the button GPIO
	GPIO_ToggleOutputPin(LED_SELECT_PORT(LED), LED_GPIO_PIN(LED)); // Toggle the LED pin
}
