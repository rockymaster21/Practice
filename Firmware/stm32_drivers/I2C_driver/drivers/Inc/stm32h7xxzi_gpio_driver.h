/*
 * stm32h7xxzi_gpio_driver.h
 */

#ifndef INC_STM32H7XXZI_GPIO_DRIVER_H_
#define INC_STM32H7XXZI_GPIO_DRIVER_H_

#include "stm32h7xxzi.h"

typedef struct
{
	uint8_t GPIO_pinNumber;				/*!< possible values from @GPIO_PIN_NUMBER >*/
	uint8_t GPIO_pinmode;				/*!< possible values from @GPIO_PIN_MODES  >*/
	uint8_t GPIO_pinSpeed;				/*!< possible values from @GPIO_PIN_SPEEDS >*/
	uint8_t GPIO_pinPuPDControl;		/*!< possible values from @GPIO_PIN_PUPD   >*/
	uint8_t GPIO_pinOPType;				/*!< possible values from @GPIO_OTYPE      >*/
	uint8_t GPIO_pinALtFunMode;			/*!< possible values from @GPIO_PIN_PUPD   >*/
} GPIO_PinConfig_t;

/*
 * This is a Handle structure for a GPIO pin
 */
typedef struct
{
	// pointer to hold the base Address of GPIO peripheral
	GPIO_RegDef_t 	   *pGPIOx;		/*!< This holds the base Address of the GPIO port to which pin belongs >*/
	GPIO_PinConfig_t 	GPIO_PinConfig; /*!< This holds GPIO pin configuration settings >*/

}GPIO_Handle_t;


/* @GPIO_PIN_NUMBER
 * GPIO pin numbers
 */
#define GPIO_PIN_NO_0		0
#define GPIO_PIN_NO_1		1
#define GPIO_PIN_NO_2		2
#define GPIO_PIN_NO_3		3
#define GPIO_PIN_NO_4		4
#define GPIO_PIN_NO_5		5
#define GPIO_PIN_NO_6		6
#define GPIO_PIN_NO_7		7
#define GPIO_PIN_NO_8		8
#define GPIO_PIN_NO_9		9
#define GPIO_PIN_NO_10		10
#define GPIO_PIN_NO_11		11
#define GPIO_PIN_NO_12		12
#define GPIO_PIN_NO_13		13
#define GPIO_PIN_NO_14		14
#define GPIO_PIN_NO_15		15

/* @GPIO_PIN_MODES
 * GPIO pin possible modes
 */
#define GPIO_MODE_IN		0	/*!< Non-interrupt mode   			    >*/
#define GPIO_MODE_OUT		1	/*!< Non-interrupt mode   			    >*/
#define GPIO_MODE_ALTFM		2	/*!< Non-interrupt mode   			    >*/
#define GPIO_MODE_ANALOG	3	/*!< Non-interrupt mode   			    >*/
#define GPIO_MODE_IT_FT		4  	/*!< interrupt falling edge   			>*/
#define GPIO_MODE_IT_RT		5	/*!< interrupt rising edge   			>*/
#define GPIO_MODE_IT_RFT	6	/*!< interrupt rising and falling edge  >*/

/* @GPIO_OTYPE
 * GPIO pin possible output types
 */
#define GPIO_OP_TYPE_PP     0	/*!< push pull mode >*/
#define GPIO_OP_TYPE_OD     1   /*!< open-drain		>*/

/* @GPIO_PIN_SPEEDS
 * GPIO pin possible output speed
 */
#define GPIO_SPEED_LOW		0
#define GPIO_SPEED_MEDIUM	2
#define GPIO_SPEED_FAST		3
#define GPIO_SPEED_HIGH		4

/* @GPIO_PIN_PUPD
 * GPIO pin pull-up and pull-down configurations macro's
 */
#define GPIO_NO_PUPD		0
#define GPIO_PU				1
#define GPIO_PD				2


/**************************************************************************************
 * 						APIs Supported by this driver
 **************************************************************************************/

/*
 * Peripheral Clock Setup
 */
void GPIO_PeriClockControl(GPIO_RegDef_t* pGPIOx, uint8_t EnorDi);

/*
 * Init and Deinit
 */
void GPIO_Init(GPIO_Handle_t* pGPIOHandle);
void GPIO_Deinit(GPIO_RegDef_t* pGPIOx);

/*
 * Data read and write
 */
uint8_t  GPIO_ReadFromInputPin(GPIO_RegDef_t* pGPIOx, uint8_t PinNumber);
uint16_t GPIO_ReadFromInputPort(GPIO_RegDef_t* pGPIOx);
void GPIO_WriteToOutputPin(GPIO_RegDef_t* pGPIOx, uint8_t PinNumber, uint8_t value);
void GPIO_WriteToOutputPort(GPIO_RegDef_t* pGPIOx, uint16_t value);
void GPIO_ToggleOutputPin(GPIO_RegDef_t* pGPIOx, uint8_t PinNumber);

/*
 * IRQ Configuration and ISR Handling
 */
void GPIO_IRQInterruptConfig(uint8_t IRQNumber,  uint8_t EnorDi);
void GPIO_IRQPriorityConfig(uint8_t IRQNumber, uint32_t IRQPriority);
void GPIO_IRQHandling(uint8_t PinNumber);


#endif /* INC_STM32H7XXZI_GPIO_DRIVER_H_ */
