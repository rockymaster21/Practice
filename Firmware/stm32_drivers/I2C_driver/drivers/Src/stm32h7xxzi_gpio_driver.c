/*
 * stm32h7xxzi_gpio_driver.c
 *
 *  Created on: Nov 26, 2026
 *      Author: Dell
 */


#include "stm32h7xxzi_gpio_driver.h"



/**********************************************************************************
 * @fn			-	GPIO_PeriClockControl
 *
 * @brief		-	This function enables or disables peripheral clock for the given
 * 					GPIO port
 *
 * @param[in]	-	base address of the GPIO peripheral
 * @param[in]	-	ENABLE or Disable the Macro's
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void GPIO_PeriClockControl(GPIO_RegDef_t* pGPIOx, uint8_t EnorDi)
{
	if (EnorDi == ENABLE)
	{
		if (pGPIOx == GPIOA)		{ GPIOA_PCLK_EN(); }
		else if (pGPIOx == GPIOB)   { GPIOB_PCLK_EN(); }
		else if (pGPIOx == GPIOC)	{ GPIOC_PCLK_EN(); }
		else if (pGPIOx == GPIOD)	{ GPIOD_PCLK_EN(); }
		else if (pGPIOx == GPIOE)	{ GPIOE_PCLK_EN(); }
		else if (pGPIOx == GPIOF)	{ GPIOF_PCLK_EN(); }
		else if (pGPIOx == GPIOG)	{ GPIOG_PCLK_EN(); }
		else if (pGPIOx == GPIOH)	{ GPIOH_PCLK_EN(); }
		else if (pGPIOx == GPIOI)	{ GPIOI_PCLK_EN(); }
		else if (pGPIOx == GPIOJ)	{ GPIOJ_PCLK_EN(); }
		else						{ GPIOK_PCLK_EN(); }
	}
	else
	{
		if (pGPIOx == GPIOA)		{ GPIOA_PCLK_DI(); }
		else if (pGPIOx == GPIOB)   { GPIOB_PCLK_DI(); }
		else if (pGPIOx == GPIOC)	{ GPIOC_PCLK_DI(); }
		else if (pGPIOx == GPIOD)	{ GPIOD_PCLK_DI(); }
		else if (pGPIOx == GPIOE)	{ GPIOE_PCLK_DI(); }
		else if (pGPIOx == GPIOF)	{ GPIOF_PCLK_DI(); }
		else if (pGPIOx == GPIOG)	{ GPIOG_PCLK_DI(); }
		else if (pGPIOx == GPIOH)	{ GPIOH_PCLK_DI(); }
		else if (pGPIOx == GPIOI)	{ GPIOI_PCLK_DI(); }
		else if (pGPIOx == GPIOJ)	{ GPIOJ_PCLK_DI(); }
		else						{ GPIOK_PCLK_DI(); }
	}
}

/**********************************************************************************
 * @fn			-	GPIO_Init
 *
 * @brief		-	This function initializes the GPIO port
 *
 * @param[in]	-	base address of the GPIO peripheral
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void GPIO_Init(GPIO_Handle_t* pGPIOHandle)
{
	uint32_t temp = 0;
	uint8_t  pinNum = pGPIOHandle->GPIO_PinConfig.GPIO_pinNumber;
	uint8_t  pinMode = pGPIOHandle->GPIO_PinConfig.GPIO_pinmode;

	// Enable the GPIO peripheral clock
	GPIO_PeriClockControl(pGPIOHandle->pGPIOx, ENABLE);

	// 1. Configure the mode of GPIO pin
	temp = (pGPIOHandle->GPIO_PinConfig.GPIO_pinmode << (2 * pinNum));
	pGPIOHandle->pGPIOx->MODER &= ~(0x3 << (2 * pinNum));  // clearing the bits
	pGPIOHandle->pGPIOx->MODER |= temp; // setting the bits

	if (pinMode > GPIO_MODE_ANALOG)
	{
		if(pinMode  == GPIO_MODE_IT_FT)
		{
			//1. configure the FTSR
			EXTI->EXTI_IntReg[0].FTSR |=  (1 << pinNum);
			//clear the corresponding RTSR bit
			EXTI->EXTI_IntReg[0].RTSR &= ~(1 << pinNum);
		}
		else if (pinMode  == GPIO_MODE_IT_RT)
		{
			//1. configure the RTSR
			EXTI->EXTI_IntReg[0].RTSR |=  (1 << pinNum);
			//clear the corresponding RTSR bit
			EXTI->EXTI_IntReg[0].FTSR &= ~(1 << pinNum);
		}
		else if (pinMode == GPIO_MODE_IT_RFT)
		{
			//1. configure both FTSR and RTSR
			EXTI->EXTI_IntReg[0].RTSR |=  (1 << pinNum);
			//clear the corresponding RTSR bit
			EXTI->EXTI_IntReg[0].FTSR |=  (1 << pinNum);
		}

		//2. configure the GPIO port selection in SYSCFG_EXTICR
		uint8_t temp1 = pinNum / 4U;
		uint8_t temp2 = pinNum % 4U;

		uint8_t  portcode = GPIO_BASEADDR_TO_CODE(pGPIOHandle->pGPIOx);
		uint32_t shift = temp2 * 4U;

		// 3. Configure SYSCFG clock
		SYSCFG_PCLK_EN();

		SYSCFG->EXTICR[temp1] &= ~(0xFU << shift);
		SYSCFG->EXTICR[temp1] |=  ((uint32_t)portcode << shift);

		//4. Enable the EXTI interrupt delivery using IMR
		EXTI->EXTI_CPU[0].CPUIMR |= (1U << pinNum);
	}

	temp = 0;
	// 2. Configure the Speed
	temp = (pGPIOHandle->GPIO_PinConfig.GPIO_pinSpeed << (2 * pinNum));
	pGPIOHandle->pGPIOx->OSPEEDR &= ~(0x3 << (2 * pinNum));
	pGPIOHandle->pGPIOx->OSPEEDR |= temp;

	temp = 0;
	// 3. Configure the pull up or pull down
	temp = (pGPIOHandle->GPIO_PinConfig.GPIO_pinPuPDControl << (2 * pinNum));
	pGPIOHandle->pGPIOx->PUPDR &= ~(0x3 << (2 * pinNum));
	pGPIOHandle->pGPIOx->PUPDR |= temp;

	temp = 0;
	// 4. Configure the output type
	temp = (pGPIOHandle->GPIO_PinConfig.GPIO_pinOPType << pinNum);
	pGPIOHandle->pGPIOx->OTYPER &= ~(0x1 << pinNum);
	pGPIOHandle->pGPIOx->OTYPER |= temp;

	// 5. Configure the Alternative functionality
	if (pinMode == GPIO_MODE_ALTFM)
	{
		// configure the Alternate function register
		uint8_t temp1, temp2;

		temp1 = pinNum / 8;
		temp2 = pinNum % 8;
		pGPIOHandle->pGPIOx->AFR[temp1] &= (0xF << (4 * temp2));  // clearing bits
		pGPIOHandle->pGPIOx->AFR[temp1] |=
				pGPIOHandle->GPIO_PinConfig.GPIO_pinALtFunMode << (4 * temp2); // setting
	}

}

/**********************************************************************************
 * @fn			-	GPIO_Deinit
 *
 * @brief		-	This function de-initializes the GPIO port
 *
 * @param[in]	-
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void GPIO_Deinit(GPIO_RegDef_t* pGPIOx)
{
	if (pGPIOx == GPIOA)		{ GPIOA_REG_RESET(); }
	else if (pGPIOx == GPIOB)   { GPIOB_REG_RESET(); }
	else if (pGPIOx == GPIOC)	{ GPIOC_REG_RESET(); }
	else if (pGPIOx == GPIOD)	{ GPIOD_REG_RESET(); }
	else if (pGPIOx == GPIOE)	{ GPIOE_REG_RESET(); }
	else if (pGPIOx == GPIOF)	{ GPIOF_REG_RESET(); }
	else if (pGPIOx == GPIOG)	{ GPIOG_REG_RESET(); }
	else if (pGPIOx == GPIOH)	{ GPIOH_REG_RESET(); }
	else if (pGPIOx == GPIOI)	{ GPIOI_REG_RESET(); }
	else if (pGPIOx == GPIOJ)	{ GPIOI_REG_RESET(); }
	else						{ GPIOK_REG_RESET(); }
}

/**********************************************************************************
 * @fn			-	GPIO_ReadFromInputPin
 *
 * @brief		-	This function read the data from specific GPIO pin
 *
 * @param[in]	-
 * @param[in]	-	Pin number
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
uint8_t  GPIO_ReadFromInputPin(GPIO_RegDef_t* pGPIOx, uint8_t PinNumber)
{
	uint8_t value;

	value = (uint8_t)(pGPIOx->IDR >> PinNumber & 0x00000001);

	return value;
}

/**********************************************************************************
 * @fn			-	GPIO_ReadFromInputPort
 *
 * @brief		-	This function read the Input port information
 *
 * @param[in]	-	base address of the GPIO peripheral
 *
 * @return 		-	data from specified port
 *
 * @Note		-	none
 *
 *********************************************************************************/
uint16_t GPIO_ReadFromInputPort(GPIO_RegDef_t* pGPIOx)
{
	uint16_t value;

	value = (uint16_t)(pGPIOx->IDR);

	return value;
}

/**********************************************************************************
 * @fn			-	GPIO_WriteToOutputPin
 *
 * @brief		-	This function write the data to output pin
 *
 * @param[in]	-	base address of the GPIO peripheral
 * @param[in]	-	GPIO Pin number to write the data
 * @param[in]	-	send the data which you want to write on the GPIO output pin
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void GPIO_WriteToOutputPin(GPIO_RegDef_t* pGPIOx, uint8_t PinNumber, uint8_t value)
{
	if (value == GPIO_PIN_SET)
	{
		// write 1 to the output data register at the bit filed corresponding to  the pin number
		pGPIOx->ODR |= (1 << PinNumber);
	}
	else
	{
		// write 0
		pGPIOx->ODR &= ~(1 << PinNumber);
	}
}

/**********************************************************************************
 * @fn			-	GPIO_WriteToOutputPort
 *
 * @brief		-	This function write the data to the specified port
 *
 * @param[in]	-	base address of the GPIO peripheral
 * @param[in]	-	send the data on specified port
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void GPIO_WriteToOutputPort(GPIO_RegDef_t* pGPIOx, uint16_t value)
{
	pGPIOx->ODR |= value;
}

/**********************************************************************************
 * @fn			-	GPIO_ToggleOutputPin
 *
 * @brief		-	This function toggle the specified GPIO pin number
 *
 * @param[in]	-	base address of the GPIO peripheral
 * @param[in]	-	GPIO pin Number
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void GPIO_ToggleOutputPin(GPIO_RegDef_t* pGPIOx, uint8_t PinNumber)
{
	pGPIOx->ODR ^= (1 << PinNumber);
}

/**********************************************************************************
 * @fn			-	GPIO_IRQConfig
 *
 * @brief		-	This function configures interrupt for the GPIO
 *
 * @param[in]	-	base address of the GPIO peripheral
 * @param[in]	-	ENABLE or Disable the Macro's
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void GPIO_IRQInterruptConfig(uint8_t IRQNumber,  uint8_t EnorDi)
{
    if (IRQNumber >= 96U)
    {
        return;
    }

    uint8_t reg_index = IRQNumber / 32U;
    uint8_t bit_pos   = IRQNumber % 32U;

    if (EnorDi == ENABLE)
    {
        // Enable interrupt
        NVIC_ISER_BASEADDR[reg_index] = (1U << bit_pos);
    }
    else
    {
        // Disable interrupt
        NVIC_ICER_BASEADDR[reg_index] = (1U << bit_pos);
    }
}

/**********************************************************************************
 * @fn			-	GPIO_IRQPriorityConfig
 *
 * @brief		-	This function configures interrupt for the GPIO
 *
 * @param[in]	-
 *
 * @return 		-	none
 *
 * @Note		-	Interrupt Priority register has upper 4 bits | 4 -bits(configured priority) | 4-bits(reserved) |
 *
 *********************************************************************************/
void GPIO_IRQPriorityConfig(uint8_t IRQNumber, uint32_t IRQPriority)
{
	if (IRQPriority >= (1U << NO_PR_BITS_IMPLEMENTED))
	{
	    return;
	}

    uint8_t iprx         = IRQNumber / 4U;
    uint8_t iprx_section = IRQNumber % 4U;

    uint8_t shift_amount = (8U * iprx_section) + (8U - NO_PR_BITS_IMPLEMENTED);

    uint32_t priority_mask = ((1U << NO_PR_BITS_IMPLEMENTED) - 1U) << shift_amount;

    // Clear previous priority bits
    NVIC_PR_BASEADDR[iprx] &= ~priority_mask;

    // Set new priority
    NVIC_PR_BASEADDR[iprx] |= (IRQPriority << shift_amount) & priority_mask;
}

/**********************************************************************************
 * @fn			-	GPIO_IRQHandling
 *
 * @brief		-	This function enables the interrupt for Particular pin
 *
 * @param[in]	-	Pin Number
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void GPIO_IRQHandling(uint8_t PinNumber)
{
    uint8_t reg_idx = PinNumber / 32U;
    uint8_t bit_pos = PinNumber % 32U;

    // Check whether the pending flag is set
    if (EXTI->EXTI_CPU[reg_idx].CPUPR & (1U << bit_pos))
    {
        // Clear only the corresponding pending flag
        EXTI->EXTI_CPU[reg_idx].CPUPR = (1U << bit_pos);
    }
}

