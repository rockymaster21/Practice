/*
 * 0002led_button.c
 *
 *  Created on: Nov 28, 2026
 *      Author: Dell
 */
#include "stm32h7xxzi.h"
#include "stm32h7xxzi_gpio_driver.h"

/*
 * Macro's
 */
#define HIGH						ENABLE
#define BTN_PRESSED 				HIGH

#define LED_SELECT_PORT(x)        	LED_SELECT_PORT_EXPAND(x)
#define LED_SELECT_PORT_EXPAND(x) 	LED##x##_GPIO_PORT

#define LED_GPIO_PIN(x)          	LED_GPIO_PIN_EXPAND(x)
#define LED_GPIO_PIN_EXPAND(x)   	LED##x##_GPIO_PIN

#define LED    						2  // 1,2,3 USER LED's


/*
 *  Delay function (not specific to clock)
 */
void delay(void)
{
	for (int i = 0; i < 500000/2; i++);
}

/*
 *  Main function
 */
int main(void)
{
	GPIO_Handle_t GPIO_led, GPIOBtn;

	// This is for GPIO LED
	GPIO_led.pGPIOx = LED_SELECT_PORT(LED);
	GPIO_led.GPIO_PinConfig.GPIO_pinNumber 		= LED_GPIO_PIN(LED);
	GPIO_led.GPIO_PinConfig.GPIO_pinmode 		= GPIO_MODE_OUT;
	GPIO_led.GPIO_PinConfig.GPIO_pinSpeed 		= GPIO_SPEED_FAST;
	GPIO_led.GPIO_PinConfig.GPIO_pinOPType 		= GPIO_OP_TYPE_PP;
	GPIO_led.GPIO_PinConfig.GPIO_pinPuPDControl = GPIO_NO_PUPD;

	// Enable clock
	GPIO_PeriClockControl(LED_SELECT_PORT(LED), ENABLE);
	GPIO_Init(&GPIO_led);

	// This is for button
	GPIOBtn.pGPIOx = BTN_GPIO_PORT; // user button pin number
	GPIOBtn.GPIO_PinConfig.GPIO_pinNumber 		= BTN_GPIO_PIN;
	GPIOBtn.GPIO_PinConfig.GPIO_pinmode 		= GPIO_MODE_IN;
	GPIOBtn.GPIO_PinConfig.GPIO_pinSpeed 		= GPIO_SPEED_FAST;
//	GPIOBtn.GPIO_PinConfig.GPIO_pinOPType 		= GPIO_OP_TYPE_PP;// this is only for output pin
	GPIOBtn.GPIO_PinConfig.GPIO_pinPuPDControl 	= GPIO_NO_PUPD;

	// Enable clock
	GPIO_PeriClockControl(BTN_GPIO_PORT, ENABLE);
	GPIO_Init(&GPIOBtn);

	while (1)
	{
		if (GPIO_ReadFromInputPin(BTN_GPIO_PORT, BTN_GPIO_PIN) == BTN_PRESSED) // if it is active high,if it is Active low apply logic not
		{
			delay(); //  Debounce delay
			GPIO_ToggleOutputPin(LED_SELECT_PORT(LED), LED_GPIO_PIN(LED));
		}
	}

	/* NO need of Deinit() function because, this firmware or driver will work its life time */
//	GPIO_Deinit(LED_SELECT_PORT(LED));
//	GPIO_Deinit(BTN_GPIO_PORT);

	return 0;
}
