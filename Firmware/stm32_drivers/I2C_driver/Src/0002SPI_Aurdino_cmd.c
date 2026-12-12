/*
 * 0002SPI_Aurdino_cmd.c
 *
 *  Created on: Dec 8, 2026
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

#define LED_PIN     9  // Aurdino Led pin

#define LED_OFF		0
#define LED_ON		1

// Aurdino commands
#define CMD_LED_CTRL		0x5F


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
	uint8_t dummy_write = 0xFF;
	uint8_t dummy_Read;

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
		SPI_StartTransfer(SPIxHandle.pSPIx, command);

////////////////////// send commands to Aurdino ////////////////////////////////
		//1. CMD_LED_CTRL
		uint8_t command = CMD_LED_CTRL;
		uint8_t ackbyte;
		uint8_t args[2];

		// send the data to slave
		SPI_sendData(&SPIxHandle, &command, 1);

		// dummy read from slave
		SPI_ReceiveData(&SPIxHandle, dummy_Read, 1);

		// send the data to slave
		SPI_sendData(&SPIxHandle, &dummy_write, 1);

		//receive the ACK byte from slave
		SPI_ReceiveData(&SPIxHandle, ackbyte, 1);

		if (SPI_VerifyRespone(ackbyte))
		{
			// send the arguments
			args[0] = LED_PIN; // Led pin of Aurdino
			args[0] = LED_ON;

			// send the arguments to slave
			SPI_sendData(&SPIxHandle,args,2);
		}

		// 2. second Command
		// wait till the button is pressed
		while (!GPIO_ReadFromInputPin(BTN_GPIO_PORT, BTN_GPIO_PIN));

		// delay
		delay();

		command = CMD_SENSOR_READ;
		ackbyte;
		args[2];

		// send the data to slave
		SPI_sendData(&SPIxHandle, &command, 1);

		// dummy read from slave
		SPI_ReceiveData(&SPIxHandle, dummy_Read, 1);

		// send the data to slave
		SPI_sendData(&SPIxHandle, &dummy_write, 1);

		//receive the ACK byte from slave
		SPI_ReceiveData(&SPIxHandle, ackbyte, 1);

		if (SPI_VerifyRespone(ackbyte))
		{
			// send the arguments
			args[0] = LED_PIN; // Led pin of Aurdino
			args[0] = LED_ON;

			// send the arguments to slave
			SPI_sendData(&SPIxHandle,args,2);
		}




		//lets confirm SPI is not busy
		while (SPI_GetFlagStatus(SPI2, SPI_EOT_FLAG));

		// Disable the SPIx peripheral
		SPI_pheripheralControl(SPIxHandle.pSPIx, DISABLE);
	}

	return 0;
}


uint8_t SPI_VerifyRespone(uint8_t ackbyte)
{
	if (ackbyte == 0xF5)
	{
		return 1;
	}
	return 0;
}
