/*
 * 0001SPI_transfer.c
 *
 *  Created on: Dec 7, 2026
 *      Author: Dell
 */

#include    "stm32h7xxzi.h"
#include    <string.h>

// SPI 2
//Port B - PB12 - SPI_NSS
//Port B - PB13 - SPI_SCK
//Port B - PB14 - SPI_MISO
//Port B - PB15 - SPI_MOSI

// Alternate function mode: 5

#define SPI_NUM(x)   	 	SPI_NUM_EXPAND(x)
#define SPI_NUM_EXPAND(x)   SPI##x

#define SPI    2    /// 1, 2,3,4,5,6

void delay(void)
{
	for (int i = 0; i < 500000/2; i++);
}

void SPI2_GPIOInits(void)
{
	GPIO_Handle_t SPIPins;
	SPIPins.pGPIOx = GPIOB;
	SPIPins.GPIO_PinConfig.GPIO_pinmode = GPIO_MODE_ALTFM;
	SPIPins.GPIO_PinConfig.GPIO_pinALtFunMode = 5;
	SPIPins.GPIO_PinConfig.GPIO_pinOPType = GPIO_OP_TYPE_PP;
	SPIPins.GPIO_PinConfig.GPIO_pinPuPDControl = GPIO_NO_PUPD;
	SPIPins.GPIO_PinConfig.GPIO_pinSpeed  =  GPIO_SPEED_FAST;

	// SCLK - line
	SPIPins.GPIO_PinConfig.GPIO_pinNumber = GPIO_PIN_NO_13;
	GPIO_Init(&SPIPins);

	// MISO - line
	SPIPins.GPIO_PinConfig.GPIO_pinNumber = GPIO_PIN_NO_14;
	GPIO_Init(&SPIPins);

	// MOSI - line
	SPIPins.GPIO_PinConfig.GPIO_pinNumber = GPIO_PIN_NO_15;
	GPIO_Init(&SPIPins);

	// NSS / chip selection line
	SPIPins.GPIO_PinConfig.GPIO_pinNumber = GPIO_PIN_NO_12;
	GPIO_Init(&SPIPins);

}

void GPIO_BtnInit(void)
{
	GPIO_Handle_t GPIOBtn;
	// This is for button
	GPIOBtn.pGPIOx = BTN_GPIO_PORT; // user button pin number
	GPIOBtn.GPIO_PinConfig.GPIO_pinNumber 		= BTN_GPIO_PIN;
	GPIOBtn.GPIO_PinConfig.GPIO_pinmode 		= GPIO_MODE_IN;
	GPIOBtn.GPIO_PinConfig.GPIO_pinSpeed 		= GPIO_SPEED_FAST;
	GPIOBtn.GPIO_PinConfig.GPIO_pinPuPDControl 	= GPIO_NO_PUPD;

	// Enable clock
	GPIO_PeriClockControl(BTN_GPIO_PORT, ENABLE);
	GPIO_Init(&GPIOBtn);
}

void SPI2_Inits(SPI_Handle_t *SPIxHandle)
{
	SPIxHandle->pSPIx = SPI2;

	// configuration
	SPIxHandle->SPIConfig.SPI_BusConfig 	= SPI_BUS_CONFIG_FD;
	SPIxHandle->SPIConfig.SPI_DeviceMode 	= SPI_DEVICE_MODE_MASTER;
	SPIxHandle->SPIConfig.SPI_Protocol 		= SPI_PROTOCOL_MOTOROLA;
	SPIxHandle->SPIConfig.SPI_BitOrder 		= SPI_FIRSTBIT_MSB;
	SPIxHandle->SPIConfig.SPI_SclkSpeed 	= SPI_SCLK_SPEDD_DIV2;
	SPIxHandle->SPIConfig.SPI_DSIZE 		= SPI_CFG_DSIZE32;
	SPIxHandle->SPIConfig.SPI_FTHLV 		= SPI_CFG_FTHLV2;
	SPIxHandle->SPIConfig.SPI_CPOL 			= SPI_CPOL_LOW;
	SPIxHandle->SPIConfig.SPI_CPHA 			= SPI_CPHA_LOW;
	SPIxHandle->SPIConfig.SPI_SSM 			= SPI_SSM_HW;

	SPI_Init(SPIxHandle);
}


int main()
{
	SPI_Handle_t SPIxHandle;

	char user_data[] = "Hello World";

	// This function is used to intialize the GPIO pins for SPI
	SPI2_GPIOInits();
	GPIO_BtnInit();
	SPI2_Inits(&SPIxHandle);

	while (1) {

		// wait till the button is pressed
		while (!GPIO_ReadFromInputPin(BTN_GPIO_PORT, BTN_GPIO_PIN));

		// delay
		delay();

		// Enable the SPIx peripheral
		SPI_pheripheralControl(SPIxHandle.pSPIx, ENALBE);

		// Start the communication
		SPI_StartTransfer(SPIxHandle.pSPIx, strlen(user_data));

		// send the data to slave
		SPI_sendData(&SPIxHandle, user_data, strlen(user_data));

		//lets confirm SPI is not busy
		while (SPI_GetFlagStatus(SPI2, SPI_EOT_FLAG));

		// Disable the SPIx peripheral
		SPI_pheripheralControl(SPIxHandle.pSPIx, DISABLE);
	}

	return 0;
}
