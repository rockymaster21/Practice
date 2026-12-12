/*
 * stm32h7xxzi_spi_driver.h
 *
 *  Created on: Dec 6, 2026
 *      Author: Dell
 */

#ifndef INC_STM32H7XXZI_SPI_DRIVER_H_
#define INC_STM32H7XXZI_SPI_DRIVER_H_

#include "stm32h7xxzi.h"

/*
 * Configuration structure for SPIx peripheral
 */
typedef struct
{
	uint8_t SPI_DeviceMode;  /*!< refer section @SPI_DeviceMode >*/
	uint8_t SPI_BusConfig;   /*!< refer section @SPI_BusConfig  >*/
	uint8_t SPI_SclkSpeed;   /*!< refer section @SPI_SclkSpeed 	>*/
	uint8_t SPI_DSIZE;       /*!< refer section @SPI_DSIZE		>*/
	uint8_t SPI_FTHLV;       /*!< refer section @SPI_FTHLV		>*/
	uint8_t SPI_Protocol;	 /*!< refer section @SPI_Protocol	>*/
	uint8_t SPI_CPOL;        /*!< refer section @SPI_CPOL 		>*/
	uint8_t SPI_CPHA;        /*!< refer section @SPI_CPHA 		>*/
	uint8_t SPI_SSM;         /*!< refer section @SPI_SSM 		>*/
	uint8_t SPI_BitOrder;    /*!< refer section @SPI_BitOrder	>*/

}SPI_Config_t;

/*
 * Handle structure for SPIx peripheral
 */
typedef struct
{
	SPI_RegDef_t  *pSPIx;      /*!< This holds the base address of SPIx(x: 0,1,2,3..) peripheral >*/
	SPI_Config_t   SPIConfig;
}SPI_Handle_t;


/**
 * @SPI_BusConfig
 */
#define SPI_DEVICE_MODE_SLAVE		0U
#define SPI_DEVICE_MODE_MASTER		1U

/**
 * @SPI_BusConfig
 */
#define SPI_BUS_CONFIG_FD   		0	// Full duplex
#define SPI_BUS_CONFIG_S_TXONLY		1U
#define SPI_BUS_CONFIG_S_RXONLY		2U
#define SPI_BUS_CONFIG_HD   		3U	// Half duplex

/**
 * @SPI_SclkSpeed
 */
#define SPI_SCLK_SPEDD_DIV2			0
#define SPI_SCLK_SPEDD_DIV4			1U
#define SPI_SCLK_SPEDD_DIV8			2U
#define SPI_SCLK_SPEDD_DIV16		3U
#define SPI_SCLK_SPEDD_DIV32		4U
#define SPI_SCLK_SPEDD_DIV64		5U
#define SPI_SCLK_SPEDD_DIV128		6U
#define SPI_SCLK_SPEDD_DIV256		7U

/**
 * @SPI_DSIZE
 */
#define SPI_CFG_DSIZE8				7U			/*!< 8-bits data frame >*/
#define SPI_CFG_DSIZE16				15U			/*!< 16-bits data frame >*/
#define SPI_CFG_DSIZE32				31U			/*!< 32-bits data frame >*/

/**
 * @SPI_FTHLV
 * FIFO Threshold Level
 */
#define SPI_CFG_FTHLV1              0U     /*!< 1 frame   >*/
#define SPI_CFG_FTHLV2              1U     /*!< 2 frames  >*/
#define SPI_CFG_FTHLV4              3U     /*!< 4 frames  >*/
#define SPI_CFG_FTHLV6              5U     /*!< 6 frames  >*/
#define SPI_CFG_FTHLV8              7U     /*!< 8 frames  >*/
#define SPI_CFG_FTHLV12             11U    /*!< 12 frames >*/
#define SPI_CFG_FTHLV16             15U    /*!< 16 frames >*/

/**
 * @CPOL
 */
#define SPI_CPOL_LOW				0
#define SPI_CPOL_HIGH				1U

/**
 * @CPHA
 */
#define SPI_CPHA_LOW				0
#define SPI_CPHA_HIGH				1U

/**
 * @SPI_SSM
 */
#define SPI_SSM_HW					0U   /*!< Hardware NSS management >*/
#define SPI_SSM_SW					1U   /*!< Software NSS management >*/
/**
 * @SPI_BitOrder
 */
#define SPI_FIRSTBIT_MSB            0U
#define SPI_FIRSTBIT_LSB            1U

/**
 * @SPI_Protocol
 */
#define SPI_PROTOCOL_MOTOROLA       0U
#define SPI_PROTOCOL_TI             1U

/**
 * SPI related status flag definitions
 */
#define SPI_TXP_FLAG                (1U << SPI_SR_TXP)
#define SPI_RXP_FLAG                (1U << SPI_SR_RXP)
#define SPI_EOT_FLAG                (1U << SPI_SR_EOT)


/*****************************************************************************************
 * 								APIs Supported by this driver
 * 		For more information about the APIs check the function definition
 ***************************************************************************************/
/*
 * Peripheral Clock Setup
 */
void SPI_PeriClockControl(SPI_RegDef_t* pSPIx, uint8_t EnorDi);

/*
 * Init and Deinit
 */
int8_t SPI_Init(SPI_Handle_t* pSPIxHandle);
void SPI_Deinit(SPI_RegDef_t* pSPIx);

/**
 * Data send and Recv
 */
void SPI_StartTransfer(SPI_RegDef_t *pSPIx, uint16_t Len);
void SPI_sendData(SPI_Handle_t* pSPIxHandle, void* pTxBuffer, uint32_t Len);
void SPI_ReceiveData(SPI_Handle_t *pSPIxHandle, void* pRxBuffer, uint32_t Len);

/**
 * IRQ Configuration and ISR handling
 */
void SPI_IRQInterruptConfig(uint8_t IRQNumber,  uint8_t EnorDi);
void SPI_IRQPriorityConfig(uint8_t IRQNumber, uint32_t IRQPriority);
void SPI_IRQHandling(SPI_Handle_t* pSPIxHandle);


#endif /* INC_STM32H7XXZI_SPI_DRIVER_H_ */
