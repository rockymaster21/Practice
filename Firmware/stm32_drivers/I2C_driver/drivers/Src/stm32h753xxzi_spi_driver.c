/***
 * stm32h753xxzi_spi_driver.c
 **/

#include "stm32h7xxzi_spi_driver.h"

/**********************************************************************************
 * @fn			-	SPI_PeriClockControl
 *
 * @brief		-	This function enables or disables peripheral clock for the given
 * 					SPI
 *
 * @param[in]	-	base address of the SPI peripheral
 * @param[in]	-	ENABLE or Disable the Macro's
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void SPI_PeriClockControl(SPI_RegDef_t* pSPIx, uint8_t EnorDi)
{
	if (EnorDi == ENABLE)
	{
		if (pSPIx == SPI1)			{ SPI1_PCLK_EN(); }
		else if (pSPIx == SPI2)   	{ SPI2_PCLK_EN(); }
		else if (pSPIx == SPI3)		{ SPI3_PCLK_EN(); }
		else if (pSPIx == SPI4)		{ SPI4_PCLK_EN(); }
		else if (pSPIx == SPI5)		{ SPI5_PCLK_EN(); }
		else						{ SPI6_PCLK_EN(); }
	}
	else
	{
		if (pSPIx == SPI1)			{ SPI1_PCLK_DI(); }
		else if (pSPIx == SPI2)   	{ SPI2_PCLK_DI(); }
		else if (pSPIx == SPI3)		{ SPI3_PCLK_DI(); }
		else if (pSPIx == SPI4)		{ SPI4_PCLK_DI(); }
		else if (pSPIx == SPI5)		{ SPI5_PCLK_DI(); }
		else						{ SPI6_PCLK_DI(); }
	}
}

/**********************************************************************************
 * @fn			-	SPI_Enable
 *
 * @brief		-	This function enables or disables peripheral SPI
 *
 * @param[in]	-	base address of the SPI peripheral
 * @param[in]	-	ENABLE or Disable the Macro's
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void SPI_pheripheralControl(SPI_RegDef_t  *pSPIx, uint8_t EnorDi)
{
	if (EnorDi == ENABLE)
	{
		/* Disable SPI peripheral before configuration */
		pSPIx->CR1 |= SPI_CR1_SPE_MASK;
	} else {
		/* Disable SPI peripheral before configuration */
		pSPIx->CR1 &= ~SPI_CR1_SPE_MASK;
	}
}
/**********************************************************************************
 * @fn			-	SPI_SSIConfig
 *
 * @brief		-	This function makes NSS bit high to avoid the MODF error
 *
 * @param[in]	-	base address of the SPI peripheral
 * @param[in]	-	ENABLE or Disable the Macro's
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void SPI_SSIConfig(SPI_RegDef_t  *pSPIx, uint8_t EnorDi)
{
	if (EnorDi == ENABLE)
	{
		/* Disable SPI peripheral before configuration */
		pSPIx->CR1 |= SPI_CR1_SSI_MASK;
	} else {
		/* Disable SPI peripheral before configuration */
		pSPIx->CR1 &= ~SPI_CR1_SSI_MASK;
	}
}
/**********************************************************************************
 * @fn			-	SPI_ConfigValidate
 *
 * @brief		-	This function checks which SPIx and data transfer would be half of the FIFO
 *
 * @param[in]	-	base address of the SPI peripheral
 * @param[in]	-	ENABLE or Disable the Macro's
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
uint8_t SPI_ConfigValidate(SPI_Handle_t* pSPIxHandle)
{
	uint8_t max_fifo_bytes;

	if (pSPIxHandle->pSPIx == SPI1 ||
		pSPIxHandle->pSPIx == SPI2 ||
		pSPIxHandle->pSPIx == SPI3) {

		max_fifo_bytes = 16;
	}
	else if(pSPIxHandle->pSPIx == SPI4 ||
			pSPIxHandle->pSPIx == SPI5 ||
			pSPIxHandle->pSPIx == SPI6)
	{
		max_fifo_bytes = 8;
	}
	else
	{
		return 0;
	}

	uint8_t frame_bytes;
	switch (pSPIxHandle->SPIConfig.SPI_DSIZE)
	{
		case SPI_CFG_DSIZE8:     frame_bytes = 1U; break;
		case SPI_CFG_DSIZE16:    frame_bytes = 2U; break;
		case SPI_CFG_DSIZE32:    if (max_fifo_bytes == 8) return 0U;
								 frame_bytes = 4U; break;
		default:  				 return 0U;
	}

	uint8_t frames;
	switch (pSPIxHandle->SPIConfig.SPI_FTHLV)
	{
		case SPI_CFG_FTHLV1:   frames = 1; break;
		case SPI_CFG_FTHLV2:   frames = 2; break;
		case SPI_CFG_FTHLV4:   frames = 4; break;
		case SPI_CFG_FTHLV6:   frames = 6; break;
		case SPI_CFG_FTHLV8:   frames = 8; break;
		case SPI_CFG_FTHLV12:  frames = 12; break;

		default: return 0U;
	}

	/* Packet size must not exceed half the FIFO capacity */
	if ((frames * frame_bytes) > max_fifo_bytes/2U)
		return 0U;

	return 1U;
}

/**********************************************************************************
 * @fn			-	SPI_Init
 *
 * @brief		-	This function Initialize the SPI
 *
 * @param[in]	-	base address of the SPI peripheral
 * @param[in]	-	ENABLE or Disable the Macro's
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
int8_t SPI_Init(SPI_Handle_t* pSPIxHandle)
{
	uint32_t tempreg = 0;

	if (SPI_ConfigValidate(pSPIxHandle) == 0U)
	{
		return SPI_CONFIG_ERROR;
	}

	/* Disable SPI peripheral before configuration */
	SPI_pheripheralControl(pSPIxHandle->pSPIx, DISABLE);

	if (pSPIxHandle->SPIConfig.SPI_DeviceMode == SPI_DEVICE_MODE_MASTER)
	{
		SPI_SSIConfig(pSPIxHandle->pSPIx, ENABLE);
	}
	else
	{
		SPI_SSIConfig(pSPIxHandle->pSPIx, DISABLE);
	}

	/* Reset the CFG1 register */
	pSPIxHandle->pSPIx->CFG1 &= ~(SPI_CFG1_DSIZE_MASK |
								  SPI_CFG1_FTHLV_MASK |
								  SPI_CFG1_MBR_MASK);

	tempreg |= pSPIxHandle->SPIConfig.SPI_DSIZE << SPI_CFG1_DSIZE;
	tempreg |= pSPIxHandle->SPIConfig.SPI_FTHLV << SPI_CFG1_FTHLV;
	tempreg |= pSPIxHandle->SPIConfig.SPI_SclkSpeed << SPI_CFG1_MBR;

	/* update the CFG1 */
	pSPIxHandle->pSPIx->CFG1 |= tempreg;

	tempreg = 0;
	tempreg |= (pSPIxHandle->SPIConfig.SPI_BusConfig << SPI_CFG2_COMM   |
			   pSPIxHandle->SPIConfig.SPI_DeviceMode << SPI_CFG2_MASTER |
			   pSPIxHandle->SPIConfig.SPI_BitOrder << SPI_CFG2_LSBFRST  |
			   pSPIxHandle->SPIConfig.SPI_CPHA << SPI_CFG2_CPHA    		|
			   pSPIxHandle->SPIConfig.SPI_CPOL << SPI_CFG2_CPOL   		|
			   pSPIxHandle->SPIConfig.SPI_Protocol << SPI_CFG2_SP 		|
			   pSPIxHandle->SPIConfig.SPI_SSM << SPI_CFG2_SSM );

	/* Reset the CFG2 register */
	pSPIxHandle->pSPIx->CFG2 &= ~(SPI_CFG2_MASTER_MASK  |
								  SPI_CFG2_SP_MASK      |
								  SPI_CFG2_COMM_MASK    |
								  SPI_CFG2_CPOL_MASK    |
								  SPI_CFG2_CPHA_MASK    |
								  SPI_CFG2_LSBFRST_MASK |
								  SPI_CFG2_SSM_MASK);

	/* Update the CFG2 register */
	pSPIxHandle->pSPIx->CFG2 |= tempreg;

	/* Enable SPI peripheral after configuration */
	SPI_pheripheralControl(pSPIxHandle->pSPIx, ENABLE);

	return 0;
}

/**********************************************************************************
 * @fn			-	SPI_Deinit
 *
 * @brief		-	This function de-initializes the SPI
 *
 * @param[in]	-
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void SPI_Deinit(SPI_RegDef_t* pSPIx)
{
	if (pSPIx == SPI1)			{ SPI1_REG_RESET(); }
	else if (pSPIx == SPI2)   	{ SPI2_REG_RESET(); }
	else if (pSPIx == SPI3)		{ SPI3_REG_RESET(); }
	else if (pSPIx == SPI4)		{ SPI4_REG_RESET(); }
	else if (pSPIx == SPI5)		{ SPI5_REG_RESET(); }
	else						{ SPI6_REG_RESET(); }
}

/**********************************************************************************
 * @fn			-	SPI_StartTransfer
 *
 * @brief		-	This function enables SPI transaction
 *
 * @param[in]	-
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void SPI_StartTransfer(SPI_RegDef_t *pSPIx, uint16_t Len)
{
	SPI_pheripheralControl(pSPIx, DISABLE); 					/* Disable SPI before changing TSIZE */

    pSPIx->CR2 &= ~SPI_CR2_TSIZE_MASK;				/* Clear previous TSIZE configuration */
    pSPIx->CR2 |= ((uint32_t)Len << SPI_CR2_TSIZE);	/* Configure number of data frames */
    SPI_pheripheralControl(pSPIx, ENABLE);                      /* Enable SPI */

    pSPIx->CR1 |= SPI_CR1_CSTART_MASK; 				/* Start master communication */
}

/**********************************************************************************
 * @fn			-	SPI_StartTransfer
 *
 * @brief		-	This function enables SPI transaction
 *
 * @param[in]	-
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
uint8_t SPI_GetFlagStatus(SPI_RegDef_t* pSPIx, uint32_t FlagName)
{
	if (pSPIx->SR & FlagName)
	{
		return FLAG_SET;
	}
	return FLAG_RESET;
}
/**********************************************************************************
 * @fn			-	SPI_sendData
 *
 * @brief		-	This function send the data to peripheral through SPI
 *					It is a blocking function i.e polling
 * @param[in]	-
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void SPI_sendData(SPI_Handle_t *pSPIxHandle, void* pTxBuffer, uint32_t Len)
{
	uint32_t dataSize = pSPIxHandle->SPIConfig.SPI_DSIZE;

	while (Len)
	{
		// checking TXP pin i.e wait to complete the transaction
		while (SPI_GetFlagStatus(pSPIxHandle->pSPIx, SPI_TXP_FLAG) == FLAG_RESET);

		if (dataSize == SPI_CFG_DSIZE8)  // data would be single byte formate
		{
			*((volatile uint8_t *)&pSPIxHandle->pSPIx->TXDR) = *((uint8_t*)pTxBuffer);

			(uint8_t *)pTxBuffer++;
		}
		else if (dataSize == SPI_CFG_DSIZE16) // data would be half word
		{
			*((volatile uint16_t *)&pSPIxHandle->pSPIx->TXDR) = *((uint16_t*)pTxBuffer);

			(uint16_t *)pTxBuffer++;
		}
		else if (dataSize == SPI_CFG_DSIZE32) // data would be word
		{
			*((volatile uint32_t *)&pSPIxHandle->pSPIx->TXDR) = *((uint32_t*)pTxBuffer);

			(uint32_t *)pTxBuffer++;
		}
		else
		{
			return;
		}

        /* Decrement remaining length */
        Len--;
	}
}
/**********************************************************************************
 * @fn			-	SPI_ReceiveData
 *
 * @brief		-	This function Receive Data from external the SPI
 *
 * @param[in]	-
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void SPI_ReceiveData(SPI_Handle_t *pSPIxHandle, void* pRxBuffer, uint32_t Len)
{
	uint32_t dataSize = pSPIxHandle->SPIConfig.SPI_DSIZE;

	while (Len)
	{
		// checking TXP pin i.e wait to complete the transaction
		while (SPI_GetFlagStatus(pSPIxHandle->pSPIx, SPI_RXP_FLAG) == FLAG_RESET);

		if (dataSize == SPI_CFG_DSIZE8)  // data would be single byte formate
		{
			*((uint8_t*)pRxBuffer) = *((volatile uint8_t *)&pSPIxHandle->pSPIx->RXDR);

			(uint8_t *)pRxBuffer++;
		}
		else if (dataSize == SPI_CFG_DSIZE16) // data would be half word
		{
			*((uint16_t*)pRxBuffer) = *((volatile uint16_t *)&pSPIxHandle->pSPIx->RXDR);

			(uint16_t *)pRxBuffer++;
		}
		else if (dataSize == SPI_CFG_DSIZE32) // data would be word
		{
			*((uint32_t*)pRxBuffer) = *((volatile uint32_t *)&pSPIxHandle->pSPIx->RXDR);

			(uint32_t *)pRxBuffer++;
		}
		else
		{
			return;
		}

        /* Decrement remaining length */
        Len--;
	}
}

/**********************************************************************************
 * @fn			-	SPI_Deinit
 *
 * @brief		-	This function de-initializes the SPI
 *
 * @param[in]	-
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void SPI_IRQInterruptConfig(uint8_t IRQNumber,  uint8_t EnorDi)
{

}
/**********************************************************************************
 * @fn			-	SPI_Deinit
 *
 * @brief		-	This function de-initializes the SPI
 *
 * @param[in]	-
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void SPI_IRQPriorityConfig(uint8_t IRQNumber, uint32_t IRQPriority)
{

}
/**********************************************************************************
 * @fn			-	SPI_Deinit
 *
 * @brief		-	This function de-initializes the SPI
 *
 * @param[in]	-
 *
 * @return 		-	none
 *
 * @Note		-	none
 *
 *********************************************************************************/
void SPI_IRQHandling(SPI_Handle_t* pSPIxHandle)
{

}
