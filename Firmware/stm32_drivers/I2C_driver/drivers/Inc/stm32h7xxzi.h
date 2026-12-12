/*
 * stm32h753zi.h
 *
 * 	Micro-controller specific details header file
 *
 *  Created on: Nov 25, 2026
 *      Author: Dell
 */

#ifndef INC_STM32H7XXZI_H_
#define INC_STM32H7XXZI_H_

#include <stdint.h>

#define __vo volatile

/********************************************< START: Processor specific details >**********************/
/*
 *  Arm Cortex-M7 processor NVIC ISERx register Addr
 *******************************************************************************************************/
//#define NVIC_ISER0           ((__vo uint32_t *)0xE000E100)
//#define NVIC_ISER1           ((__vo uint32_t *)0xE000E104)
//#define NVIC_ISER2           ((__vo uint32_t *)0xE000E108)
//#define NVIC_ISER3           ((__vo uint32_t *)0xE000E10c)
//#define NVIC_ISER4           ((__vo uint32_t *)0xE000E110)
//#define NVIC_ISER5           ((__vo uint32_t *)0xE000E114)
//#define NVIC_ISER6           ((__vo uint32_t *)0xE000E118)

#define NVIC_ISER_BASEADDR  ((__vo uint32_t *)0xE000E100UL)
#define NVIC_ICER_BASEADDR  ((__vo uint32_t *)0xE000E180UL)
/*
 * ARM cortex-M7 processor NVIC ICERx register Addresses
 */
//#define NVIC_ICER0			((__vo uint32_t *)0XE000E180)
//#define NVIC_ICER1			((__vo uint32_t *)0XE000E184)
//#define NVIC_ICER2          ((__vo uint32_t *)0XE000E188)
//#define NVIC_ICER3          ((__vo uint32_t *)0XE000E18c)
//#define NVIC_ICER4          ((__vo uint32_t *)0XE000E190)
//#define NVIC_ICER5          ((__vo uint32_t *)0XE000E194)
//#define NVIC_ICER6          ((__vo uint32_t *)0XE000E198)


/*
 * ARM cortex-M7 processor NVIC Priority register Addresses
 */
#define NVIC_PR_BASEADDR	((__vo uint32_t*)0xE000E400UL)


/*
 * ARM cortex-M7 processor number of Priority bits implemented in Priority register Addresses
 */
#define NO_PR_BITS_IMPLEMENTED		4U
/**********************************************< Arm-m7 Config end >***********************************/

/**
 * base address of Flash and SARM
 */

#define FLASH_BASEADDR					0x08000000U
#define SRAM1_BASEADDR 					0x30000000U
#define SRAM2_BASEADDR 					0x30020000U
#define SRAM3_BASEADDR					0x30040000U
#define AXI_SRAM_BASEADDR				0x24000000U
#define SRAM 							SRAM1_BASEADDR
#define ROM_BANK1_BASEADDR				0x1FF00000U   /*!< It is an system memory (system memory nothing but a ROM) */
#define ROM_BANK2_BASEADDR				0x1FF40000U

/**
 * AHBx and APBx bus peripheral base addresses
 */
#define PERI_BASE						0x40000000U
#define APB1PERIPH_BASEADDR				PERI_BASE
#define ApB2PERIPH_BASEADDR				0x40010000U
#define APB3PERIPH_BASEADDR				0x50000000U
#define APB4PERIPH_BASEADDR				0x58000000U
#define AHB1PERIPH_BASEADDR				0x40020000U
#define AHB2PERIPH_BASEADDR				0x40020000U
#define AHB3PERIPH_BASEADDR				0x51000000U
#define AHB4PERIPH_BASEADDR				0x58020000U

/**
 * Base address of peripherals which hanging on AHB1 bus
 */
#define GPIOA_BASEADDR					(AHB4PERIPH_BASEADDR + 0x0000U)
#define GPIOB_BASEADDR					(AHB4PERIPH_BASEADDR + 0x0400U)
#define GPIOC_BASEADDR					(AHB4PERIPH_BASEADDR + 0x0800U)
#define GPIOD_BASEADDR					(AHB4PERIPH_BASEADDR + 0x0C00U)
#define GPIOE_BASEADDR					(AHB4PERIPH_BASEADDR + 0x1000U)
#define GPIOF_BASEADDR					(AHB4PERIPH_BASEADDR + 0x1400U)
#define GPIOG_BASEADDR					(AHB4PERIPH_BASEADDR + 0x1800U)
#define GPIOH_BASEADDR					(AHB4PERIPH_BASEADDR + 0x1C00U)
#define GPIOI_BASEADDR					(AHB4PERIPH_BASEADDR + 0x2000U)
#define GPIOJ_BASEADDR					(AHB4PERIPH_BASEADDR + 0x2400U)
#define GPIOK_BASEADDR					(AHB4PERIPH_BASEADDR + 0x2800U)

#define RCC_BASEADDR					(AHB4PERIPH_BASEADDR + 0X4400U)
/**
 * Base address of peripherals which are hanging on the APB1 bus
 */
#define I2C1_BASEADDR					(APB1PERIPH_BASEADDR + 0x5400U)
#define I2C2_BASEADDR					(APB1PERIPH_BASEADDR + 0x5800U)
#define I2C3_BASEADDR					(APB1PERIPH_BASEADDR + 0x5C00U)

#define SPI2_BASEADDR					(APB1PERIPH_BASEADDR + 0x3800U)
#define SPI3_BASEADDR					(APB1PERIPH_BASEADDR + 0x3C00U)

#define UART2_BASEADDR					(APB1PERIPH_BASEADDR + 0x4400U)
#define UART3_BASEADDR					(APB1PERIPH_BASEADDR + 0x4800U)
#define UART4_BASEADDR					(APB1PERIPH_BASEADDR + 0x4C00U)
#define UART5_BASEADDR					(APB1PERIPH_BASEADDR + 0x5000U)
#define UART7_BASEADDR					(APB1PERIPH_BASEADDR + 0x7800U)
#define UART8_BASEADDR					(APB1PERIPH_BASEADDR + 0x7C00U)


/**
 * Base address of peripherals which are hanging on the APB2 bus
 */
#define UART1_BASEADDR					(ApB2PERIPH_BASEADDR + 0x1000U)
#define UART6_BASEADDR					(ApB2PERIPH_BASEADDR + 0x1400U)

#define SPI1_BASEADDR					(ApB2PERIPH_BASEADDR + 0x3000U)
#define SPI4_BASEADDR					(ApB2PERIPH_BASEADDR + 0x3400U)
#define SPI5_BASEADDR					(ApB2PERIPH_BASEADDR + 0x5000U)



/**
 * Base address of peripherals which are hanging on the APB3 bus
 */


/**
 * Base address of peripherals which are hanging on the APB4 bus
 */
#define EXTI_BASEADDR					(APB4PERIPH_BASEADDR)
#define SYSCFG_BASEADDR					(APB4PERIPH_BASEADDR + 0X0400U)
#define SPI6_BASEADDR					(APB4PERIPH_BASEADDR + 0x1400U)
#define I2C4_BASEADDR					(APB4PERIPH_BASEADDR + 0x1C00U)


/*******************************************************************************
 * 			 		Peripheral register destination structures
 *
 * 	Note: Registers of a peripheral are specific to MCU
 *
 *******************************************************************************/
typedef struct
{
	__vo uint32_t MODER;    /*!< 32- bit, GPIO port mode register i.e input, output, alternate and analog */
	__vo uint32_t OTYPER;	/*!< 0-15 bits, GPIO port output type register i.e push pull or open drain */
	__vo uint32_t OSPEEDR;	/*!< GPIO port output speed register      */
	__vo uint32_t PUPDR;	/*!< GPIO port pull-up/pull-down register */
	__vo uint32_t IDR;		/*!< GPIO port input data register  	  */
	__vo uint32_t ODR;		/*!< GPIO port output data register 	  */
	__vo uint32_t BSRR;		/*!< GPIO port bit set/reset register     */
	__vo uint32_t LCKR;		/*!< GPIO port configuration lock register  */
	__vo uint32_t AFR[2];	/*!< AFR[0]: GPIO alternate function low register AFR[1]: GPIO alternate function High register */

}GPIO_RegDef_t;


#define STM32_REV_Y       0x1003U
#define STM32_REV_X       0x2001U
#define STM32_REV_V       0x2003U
#define STM32_REV_T       0x2007U

#define REV_ID		      STM32_REV_V


/*
 * STM32H753ZI - Silicon Revision V
 * RCC Peripheral Register Definition
 */
typedef struct
{
    __vo uint32_t CR;                // 0x00
    __vo uint32_t HSICFGR;           // 0x04
    __vo uint32_t CRRCR;             // 0x08
    __vo uint32_t CSICFGR;           // 0x0C
    __vo uint32_t CFGR;              // 0x10
    uint32_t Reserved1;              // 0x14

    __vo uint32_t D1CFGR;            // 0x18
    __vo uint32_t D2CFGR;            // 0x1C
    __vo uint32_t D3CFGR;            // 0x20
    uint32_t Reserved2;              // 0x24

    __vo uint32_t PLLCKSELR;         // 0x28
    __vo uint32_t PLLCFGR;           // 0x2C
    __vo uint32_t PLL1DIVR;          // 0x30
    __vo uint32_t PLL1FRACR;         // 0x34
    __vo uint32_t PLL2DIVR;          // 0x38
    __vo uint32_t PLL2FRACR;         // 0x3C
    __vo uint32_t PLL3DIVR;          // 0x40
    __vo uint32_t PLL3FRACR;         // 0x44
    uint32_t Reserved3;              // 0x48

    __vo uint32_t D1CCIPR;           // 0x4C
    __vo uint32_t D2CCIP1R;          // 0x50
    __vo uint32_t D2CCIP2R;          // 0x54
    __vo uint32_t D3CCIPR;           // 0x58
    uint32_t Reserved4;              // 0x5C

    __vo uint32_t CIER;              // 0x60
    __vo uint32_t CIFR;              // 0x64
    __vo uint32_t CICR;              // 0x68
    uint32_t Reserved5;              // 0x6C

    __vo uint32_t BDCR;              // 0x70
    __vo uint32_t CSR;               // 0x74
    uint32_t Reserved6;              // 0x78

    __vo uint32_t AHB3RSTR;          // 0x7C
    __vo uint32_t AHB1RSTR;          // 0x80
    __vo uint32_t AHB2RSTR;          // 0x84
    __vo uint32_t AHB4RSTR;          // 0x88
    __vo uint32_t APB3RSTR;          // 0x8C
    __vo uint32_t APB1LRSTR;         // 0x90
    __vo uint32_t APB1HRSTR;         // 0x94
    __vo uint32_t APB2RSTR;          // 0x98
    __vo uint32_t APB4RSTR;          // 0x9C

    __vo uint32_t GCR;               // 0xA0
    uint32_t Reserved7;              // 0xA4
    __vo uint32_t D3AMR;             // 0xA8
    uint32_t Reserved8[9];            // 0xAC - 0xCC

    __vo uint32_t RSR;               // 0xD0

    __vo uint32_t AHB3ENR;            // 0xD4
    __vo uint32_t AHB1ENR;            // 0xD8
    __vo uint32_t AHB2ENR;            // 0xDC
    __vo uint32_t AHB4ENR;            // 0xE0
    __vo uint32_t APB3ENR;            // 0xE4
    __vo uint32_t APB1LENR;           // 0xE8
    __vo uint32_t APB1HENR;           // 0xEC
    __vo uint32_t APB2ENR;            // 0xF0
    __vo uint32_t APB4ENR;            // 0xF4
    uint32_t Reserved9;               // 0xF8

    __vo uint32_t AHB3LPENR;          // 0xFC
    __vo uint32_t AHB1LPENR;          // 0x100
    __vo uint32_t AHB2LPENR;          // 0x104
    __vo uint32_t AHB4LPENR;          // 0x108
    __vo uint32_t APB3LPENR;          // 0x10C
    __vo uint32_t APB1LLPENR;         // 0x110
    __vo uint32_t APB1HLPENR;         // 0x114
    __vo uint32_t APB2LPENR;          // 0x118
    __vo uint32_t APB4LPENR;          // 0x11C

    uint32_t Reserved10[4];           // 0x120 - 0x12C

} RCC_RegDef_t;

/*
 * Peripheral register definition structure for EXTI
 */
typedef struct
{
	__vo uint32_t RTSR;
	__vo uint32_t FTSR;
	__vo uint32_t SWIER;
	__vo uint32_t D3PMR;
	__vo uint32_t D3PCR[2];
	uint32_t      Reserved[2];
}EXTI_IntReg_t;

typedef struct
{
	__vo uint32_t CPUIMR;
	__vo uint32_t CPUEMR;
	__vo uint32_t CPUPR;
	uint32_t      Reserved;
}EXTI_IntCpuReg_t;

typedef struct
{
	EXTI_IntReg_t  		EXTI_IntReg[3];
	uint32_t      		Reserved1[8];
	EXTI_IntCpuReg_t  	EXTI_CPU[3];
//	uint32_t            Reserved2[5];
}EXTI_RegDef_t;


/*
 * Peripheral register definition structure for SYSCFG
 */

typedef struct
{
    uint32_t        Reserved1;

    __vo uint32_t   PMCR;
    __vo uint32_t   EXTICR[4];
    __vo uint32_t   CFGR;

    uint32_t        Reserved2;

    __vo uint32_t   CCCSR;
    __vo uint32_t   CCVR;
    __vo uint32_t   CCCR;
    __vo uint32_t   PWRCR;

    uint32_t        Reserved3[61];

    __vo uint32_t   PKGR;

    uint32_t        Reserved4[118];

    __vo uint32_t   UR[18];

} SYSCFG_RegDef_t;


/*
 * Peripheral register definition structure for SPI
 */
typedef struct
{
	__vo uint32_t CR1;			/*!< offset: 0x00        >*/
	__vo uint32_t CR2;			/*!< offset: 0x04        >*/
	__vo uint32_t CFG1;			/*!< offset: 0x08        >*/
	__vo uint32_t CFG2;			/*!< offset: 0x0c        >*/
	__vo uint32_t IER;			/*!< offset: 0x10        >*/
	__vo uint32_t SR;			/*!< offset: 0x14        >*/
	__vo uint32_t IFCR;			/*!< offset: 0x18        >*/
	uint32_t Reserved1;			/*!< offset: 0x1C        >*/
	__vo uint32_t TXDR;			/*!< offset: 0x20        >*/
	uint32_t Reserved2[3];		/*!< offset: 0x24 - 0x2C >*/
	__vo uint32_t RXDR;			/*!< offset: 0x30        >*/
	uint32_t Reserved3[3];		/*!< offset: 0x34 - 0x3C >*/
	__vo uint32_t CRCPOLY;		/*!< offset: 0x40        >*/
	__vo uint32_t TXCRC;		/*!< offset: 0x44        >*/
	__vo uint32_t RXCRC;		/*!< offset: 0x48        >*/
	__vo uint32_t UDRDR;		/*!< offset: 0x4C        >*/
	__vo uint32_t I2SCFGR;		/*!< offset: 0x50        >*/
}SPI_RegDef_t;

/*
 * Peripheral definitions (Peripheral base Address type casted to xxx_RegDef_t)
 */

#define GPIOA				((GPIO_RegDef_t*)GPIOA_BASEADDR)
#define GPIOB				((GPIO_RegDef_t*)GPIOB_BASEADDR)
#define GPIOC				((GPIO_RegDef_t*)GPIOC_BASEADDR)
#define GPIOD				((GPIO_RegDef_t*)GPIOD_BASEADDR)
#define GPIOE				((GPIO_RegDef_t*)GPIOE_BASEADDR)
#define GPIOF				((GPIO_RegDef_t*)GPIOF_BASEADDR)
#define GPIOG				((GPIO_RegDef_t*)GPIOG_BASEADDR)
#define GPIOH				((GPIO_RegDef_t*)GPIOH_BASEADDR)
#define GPIOI				((GPIO_RegDef_t*)GPIOI_BASEADDR)
#define GPIOJ				((GPIO_RegDef_t*)GPIOJ_BASEADDR)
#define GPIOK				((GPIO_RegDef_t*)GPIOK_BASEADDR)

#define RCC					((RCC_RegDef_t*)RCC_BASEADDR)

#define EXTI				((EXTI_RegDef_t*)EXTI_BASEADDR)
#define SYSCFG				((SYSCFG_RegDef_t*)SYSCFG_BASEADDR)

/*
 * Peripheral definitions for SPI
 */
#define SPI1				((SPI_RegDef_t *)SPI1_BASEADDR)
#define SPI2                ((SPI_RegDef_t *)SPI2_BASEADDR)
#define SPI3                ((SPI_RegDef_t *)SPI3_BASEADDR)
#define SPI4                ((SPI_RegDef_t *)SPI4_BASEADDR)
#define SPI5                ((SPI_RegDef_t *)SPI5_BASEADDR)
#define SPI6                ((SPI_RegDef_t *)SPI6_BASEADDR)

/*
 * Clock enable Macros for GPIOx peripherals
 */
#define GPIOA_PCLK_EN()		(RCC->AHB4ENR |= (1U << 0))
#define GPIOB_PCLK_EN()		(RCC->AHB4ENR |= (1U << 1))
#define GPIOC_PCLK_EN()		(RCC->AHB4ENR |= (1U << 2))
#define GPIOD_PCLK_EN()		(RCC->AHB4ENR |= (1U << 3))
#define GPIOE_PCLK_EN()		(RCC->AHB4ENR |= (1U << 4))
#define GPIOF_PCLK_EN()		(RCC->AHB4ENR |= (1U << 5))
#define GPIOG_PCLK_EN()		(RCC->AHB4ENR |= (1U << 6))
#define GPIOH_PCLK_EN()		(RCC->AHB4ENR |= (1U << 7))
#define GPIOI_PCLK_EN()		(RCC->AHB4ENR |= (1U << 8))
#define GPIOJ_PCLK_EN()		(RCC->AHB4ENR |= (1U << 9))
#define GPIOK_PCLK_EN()		(RCC->AHB4ENR |= (1U << 10))


/*
 * Clock Enable Macros for I2Cx peripherals
 */
#define I2C1_PCLK_EN()		(RCC->APB1LENR |= (1U << 21))
#define I2C2_PCLK_EN()		(RCC->APB1LENR |= (1U << 22))
#define I2C3_PCLK_EN()		(RCC->APB1LENR |= (1U << 23))
#define I2C4_PCLK_EN()		(RCC->D3AMR    |= (1U << 7))

/*
 * Clock Enable Macros for SPIx peripherals
 */
#define SPI1_PCLK_EN()		(RCC->APB2LPENR  |= (1U << 12))
#define SPI2_PCLK_EN()		(RCC->APB1LLPENR |= (1U << 14))
#define SPI3_PCLK_EN()		(RCC->APB1LLPENR |= (1U << 15))
#define SPI4_PCLK_EN()		(RCC->APB2LPENR  |= (1U << 13))
#define SPI5_PCLK_EN()		(RCC->APB2LPENR  |= (1U << 20))
#define SPI6_PCLK_EN()		(RCC->APB4LPENR  |= (1U << 5))

/*
 * Clock Enable Macros for UARTx peripherals
 */
#define UART1_PCLK_EN()		(RCC->APB2ENR    |= (1U << 4))
#define UART2_PCLK_EN()		(RCC->APB1LLPENR |= (1U << 17))
#define UART3_PCLK_EN()		(RCC->APB1LLPENR |= (1U << 18))
#define UART4_PCLK_EN()		(RCC->APB2LPENR  |= (1U << 19))
#define UART5_PCLK_EN()		(RCC->APB2LPENR  |= (1U << 20))
#define UART6_PCLK_EN()		(RCC->APB2ENR    |= (1U << 5))
#define UART7_PCLK_EN()		(RCC->APB2LPENR  |= (1U << 30))
#define UART8_PCLK_EN()		(RCC->APB2LPENR  |= (1U << 31))

/*
 * Clock Enable Macros for SYSCFG peripheral
 */
#define SYSCFG_PCLK_EN()	(RCC->APB4ENR |= (1U << 1))


/*
 * Clock Disable Macros for GPIOx peripherals
 */
#define GPIOA_PCLK_DI()		(RCC->AHB4ENR &= ~(1U << 0))
#define GPIOB_PCLK_DI()		(RCC->AHB4ENR &= ~(1U << 1))
#define GPIOC_PCLK_DI()		(RCC->AHB4ENR &= ~(1U << 2))
#define GPIOD_PCLK_DI()		(RCC->AHB4ENR &= ~(1U << 3))
#define GPIOE_PCLK_DI()		(RCC->AHB4ENR &= ~(1U << 4))
#define GPIOF_PCLK_DI()		(RCC->AHB4ENR &= ~(1U << 5))
#define GPIOG_PCLK_DI()		(RCC->AHB4ENR &= ~(1U << 6))
#define GPIOH_PCLK_DI()		(RCC->AHB4ENR &= ~(1U << 7))
#define GPIOI_PCLK_DI()		(RCC->AHB4ENR &= ~(1U << 8))
#define GPIOJ_PCLK_DI()		(RCC->AHB4ENR &= ~(1U << 9))
#define GPIOK_PCLK_DI()		(RCC->AHB4ENR &= ~(1U << 10))

/*
 * Clock Disable Macros for I2Cx peripherals
 */
#define I2C1_PCLK_DI()		(RCC->APB1LENR &= ~(1U << 21))
#define I2C2_PCLK_DI()		(RCC->APB1LENR &= ~(1U << 22))
#define I2C3_PCLK_DI()		(RCC->APB1LENR &= ~(1U << 23))
#define I2C4_PCLK_DI()		(RCC->D3AMR    &= ~(1U << 7))

/*
 * Clock Disable Macros for SPIx peripherals
 */
#define SPI1_PCLK_DI()		(RCC->APB2LPENR  &= ~(1U << 12))
#define SPI2_PCLK_DI()		(RCC->APB1LLPENR &= ~(1U << 14))
#define SPI3_PCLK_DI()		(RCC->APB1LLPENR &= ~(1U << 15))
#define SPI4_PCLK_DI()		(RCC->APB2LPENR  &= ~(1U << 13))
#define SPI5_PCLK_DI()		(RCC->APB2LPENR  &= ~(1U << 20))
#define SPI6_PCLK_DI()		(RCC->APB4LPENR  &= ~(1U << 5))

/*
 * Clock Disable Macros for UARTx peripherals
 */
#define UART1_PCLK_DI()		(RCC->APB2ENR    &= ~(1U << 4))
#define UART2_PCLK_DI()		(RCC->APB1LLPENR &= ~(1U << 17))
#define UART3_PCLK_DI()		(RCC->APB1LLPENR &= ~(1U << 18))
#define UART4_PCLK_DI()		(RCC->APB2LPENR  &= ~(1U << 19))
#define UART5_PCLK_DI()		(RCC->APB2LPENR  &= ~(1U << 20))
#define UART6_PCLK_DI()		(RCC->APB2ENR    &= ~(1U << 5))
#define UART7_PCLK_DI()		(RCC->APB2LPENR  &= ~(1U << 30))
#define UART8_PCLK_DI()		(RCC->APB2LPENR  &= ~(1U << 31))

/*
 * Clock Disable Macros for SYSCFG peripheral
 */
#define SYSCFG_PCLK_DI()	(RCC->APB4ENR &= ~(1U << 0))


/*
 * Macro's to reset the GPIOx peripherals
 */
#define GPIOA_REG_RESET()	do { RCC->AHB4RSTR |= (1U << 0);  RCC->AHB4RSTR &= ~(1U << 0);}while(0)
#define GPIOB_REG_RESET()	do { RCC->AHB4RSTR |= (1U << 1);  RCC->AHB4RSTR &= ~(1U << 1);}while(0)
#define GPIOC_REG_RESET()	do { RCC->AHB4RSTR |= (1U << 2);  RCC->AHB4RSTR &= ~(1U << 2);}while(0)
#define GPIOD_REG_RESET()	do { RCC->AHB4RSTR |= (1U << 3);  RCC->AHB4RSTR &= ~(1U << 3);}while(0)
#define GPIOE_REG_RESET()	do { RCC->AHB4RSTR |= (1U << 4);  RCC->AHB4RSTR &= ~(1U << 4);}while(0)
#define GPIOF_REG_RESET()	do { RCC->AHB4RSTR |= (1U << 5);  RCC->AHB4RSTR &= ~(1U << 5);}while(0)
#define GPIOG_REG_RESET()	do { RCC->AHB4RSTR |= (1U << 6);  RCC->AHB4RSTR &= ~(1U << 6);}while(0)
#define GPIOH_REG_RESET()	do { RCC->AHB4RSTR |= (1U << 7);  RCC->AHB4RSTR &= ~(1U << 7);}while(0)
#define GPIOI_REG_RESET()	do { RCC->AHB4RSTR |= (1U << 8);  RCC->AHB4RSTR &= ~(1U << 8);}while(0)
#define GPIOJ_REG_RESET()	do { RCC->AHB4RSTR |= (1U << 9);  RCC->AHB4RSTR &= ~(1U << 9);}while(0)
#define GPIOK_REG_RESET()	do { RCC->AHB4RSTR |= (1U << 10); RCC->AHB4RSTR &= ~(1U << 10);}while(0)


#define SPI1_REG_RESET()    do { RCC->APB2RSTR  |= (1U << 12);   RCC->APB2RSTR  &= ~(1U << 12);}while(0)
#define SPI2_REG_RESET()    do { RCC->APB1LRSTR |= (1U << 14);   RCC->APB1LRSTR &= ~(1U << 14);}while(0)
#define SPI3_REG_RESET()    do { RCC->APB1LRSTR |= (1U << 15);   RCC->APB1LRSTR &= ~(1U << 15);}while(0)
#define SPI4_REG_RESET()    do { RCC->APB2RSTR  |= (1U << 13);   RCC->APB2RSTR  &= ~(1U << 13);}while(0)
#define SPI5_REG_RESET()    do { RCC->APB2RSTR  |= (1U << 20);   RCC->APB2RSTR  &= ~(1U << 20);}while(0)
#define SPI6_REG_RESET()    do { RCC->APB4RSTR  |= (1U << 5);    RCC->APB4RSTR  &= ~(1U << 5); }while(0)

/*
 * This Macro returns a code (between 0 to 7) for a given GPIO base addr(x)
 */
#define GPIO_BASEADDR_TO_CODE(x)           ((x == GPIOA)? 0 : \
											(x == GPIOB)? 1 : \
											(x == GPIOC)? 2 : \
											(x == GPIOD)? 3 : \
											(x == GPIOE)? 4 : \
											(x == GPIOF)? 5 : \
											(x == GPIOG)? 6 : \
											(x == GPIOH)? 7 : \
											(x == GPIOI)? 8 : \
											(x == GPIOJ)? 9 : \
											(x == GPIOK)? 10 : 0)

/* EXTI IRQ Numbers */
#define EXTI0_IRQ_NUMBER           6U
#define EXTI1_IRQ_NUMBER           7U
#define EXTI2_IRQ_NUMBER           8U
#define EXTI3_IRQ_NUMBER           9U
#define EXTI4_IRQ_NUMBER           10U
#define EXTI9_5_IRQ_NUMBER         23U
#define EXTI15_10_IRQ_NUMBER       40U

/*
 * Macros for all possible priority levels
 */
#define NVIC_IRQ_PRIO15  15

/* Generic Macros*/
#define  ENABLE                   1
#define  DISABLE			      0
#define  SET				      ENABLE
#define  RESET				      DISABLE
#define  GPIO_PIN_SET		      SET
#define  GPIO_PIN_RESET		      RESET
#define  FLAG_RESET               RESET
#define  FLAG_SET                 SET



/* User LED definitions */

// LED 1
#define LED1_GPIO_PORT      GPIOB
#define LED1_GPIO_PIN       GPIO_PIN_NO_14
// LED 2
#define LED2_GPIO_PORT      GPIOE
#define LED2_GPIO_PIN       GPIO_PIN_NO_1
// LED 3
#define LED3_GPIO_PORT      GPIOB
#define LED3_GPIO_PIN       GPIO_PIN_NO_0

/* User BUTTON definitions */
#define BTN_GPIO_PORT       GPIOC
#define BTN_GPIO_PIN		GPIO_PIN_NO_13

/*******************************************************************************************
 * 								SPI registers bit definitions
 ********************************************************************************************/
/**
 * SPI Errors definitions
 */
#define SPI_CONFIG_ERROR     		-1

/**
 * @SPI_CR1
 */
/**
 * @SPI_CR1
 */

#define SPI_CR1_IOLOCK          16U
#define SPI_CR1_TCRCINI         15U
#define SPI_CR1_RCRCINI         14U
#define SPI_CR1_CRC33_17        13U
#define SPI_CR1_SSI             12U
#define SPI_CR1_HDDIR           11U
#define SPI_CR1_CSUSP           10U
#define SPI_CR1_CSTART           9U
#define SPI_CR1_MASRX            8U
#define SPI_CR1_SPE              0U

#define SPI_CR1_SSI_MASK        (1U << SPI_CR1_SSI)
#define SPI_CR1_SPE_MASK        (1U << SPI_CR1_SPE)
#define SPI_CR1_CSTART_MASK     (1U << SPI_CR1_CSTART)
#define SPI_CR1_CSUSP_MASK      (1U << SPI_CR1_CSUSP)
#define SPI_CR1_HDDIR_MASK      (1U << SPI_CR1_HDDIR)

/**
 * @SPI_CR2
 */
#define SPI_CR2_TSER            	16U
#define SPI_CR2_TSIZE            	0U

#define SPI_CR2_TSER_MASK       	(0xFFFFU << SPI_CR2_TSER)
#define SPI_CR2_TSIZE_MASK      	(0xFFFFU << SPI_CR2_TSIZE)

/**
 * @SPI_CFG1
 */
#define SPI_CFG1_DSIZE              (0)
#define SPI_CFG1_FTHLV              (5)
#define SPI_CFG1_MBR                (28)

#define SPI_CFG1_DSIZE_MASK         (0x1FU << SPI_CFG1_DSIZE)
#define SPI_CFG1_FTHLV_MASK         (0x0FU << SPI_CFG1_FTHLV)
#define SPI_CFG1_MBR_MASK           (0x07U << 28)

/**
 * @SPI_CFG2
 */
#define SPI_CFG2_AFCNTR       31U  		/*!< Bit 31: Alternate function GPIO control>*/
#define SPI_CFG2_SSOM         30U       /*!< Bit 30: NSS output management 			>*/
#define SPI_CFG2_SSOE         29U       /*!< Bit 29: NSS output enable 				>*/
#define SPI_CFG2_SSIOP        28U       /*!< Bit 28: NSS input/output polarity 		>*/
#define SPI_CFG2_SSM          26U       /*!< Bit 26: Software slave management 		>*/
#define SPI_CFG2_CPOL         25U       /*!< Bit 25: Clock polarity 				>*/
#define SPI_CFG2_CPHA         24U       /*!< Bit 24: Clock phase 					>*/
#define SPI_CFG2_LSBFRST      23U       /*!< Bit 23: Bit order 						>*/
#define SPI_CFG2_MASTER       22U       /*!< Bit 22: Master selection 				>*/
#define SPI_CFG2_SP           19U       /*!< Bits 21:19: Serial protocol 			>*/
#define SPI_CFG2_COMM         17U       /*!< Bits 18:17: Communication mode 		>*/
#define SPI_CFG2_IOSWP        15U       /*!< Bit 15: IO swap 						>*/
#define SPI_CFG2_MIDI         4U		/*!< Bits 7:4: Master inter-data idleness 	>*/
#define SPI_CFG2_MSSI         0U		/*!< Bits 3:0: Master NSS idleness 			>*/

#define SPI_CFG2_MASTER_MASK       (1U << SPI_CFG2_MASTER)
#define SPI_CFG2_SP_MASK           (0x7U << SPI_CFG2_SP)
#define SPI_CFG2_COMM_MASK         (0x3U << SPI_CFG2_COMM)
#define SPI_CFG2_CPOL_MASK         (1U << SPI_CFG2_CPOL)
#define SPI_CFG2_CPHA_MASK         (1U << SPI_CFG2_CPHA)
#define SPI_CFG2_LSBFRST_MASK      (1U << SPI_CFG2_LSBFRST)
#define SPI_CFG2_SSM_MASK          (1U << SPI_CFG2_SSM)
#define SPI_CFG2_SSOE_MASK         (1U << SPI_CFG2_SSOE)
#define SPI_CFG2_SSIOP_MASK        (1U << SPI_CFG2_SSIOP)
#define SPI_CFG2_SSOM_MASK         (1U << SPI_CFG2_SSOM)
#define SPI_CFG2_AFCNTR_MASK       (1U << SPI_CFG2_AFCNTR)

/**
 * @SPI_BAUDRATE
 */
#define SPI_BAUDRATE_DIV2           (0U << 28)
#define SPI_BAUDRATE_DIV4           (1U << 28)
#define SPI_BAUDRATE_DIV8           (2U << 28)
#define SPI_BAUDRATE_DIV16          (3U << 28)
#define SPI_BAUDRATE_DIV32          (4U << 28)
#define SPI_BAUDRATE_DIV64          (5U << 28)
#define SPI_BAUDRATE_DIV128         (6U << 28)
#define SPI_BAUDRATE_DIV256         (7U << 28)

/**
 * @SPI_SR
 */
#define SPI_SR_RXWNE       15U
#define SPI_SR_RXPLVL      13U
#define SPI_SR_TXC         12U
#define SPI_SR_SUSP        11U
#define SPI_SR_TSERF       10U
#define SPI_SR_MODF        9U
#define SPI_SR_TIFRE       8U
#define SPI_SR_CRCE        7U
#define SPI_SR_OVR         6U
#define SPI_SR_UDR         5U
#define SPI_SR_TXTF        4U
#define SPI_SR_EOT         3U
#define SPI_SR_DXP         2U
#define SPI_SR_TXP         1U
#define SPI_SR_RXP         0U

#include "stm32h7xxzi_gpio_driver.h"
#include "stm32h7xxzi_spi_driver.h"
#include "stm32h7xxzi_i2c_driver.h"

#endif /* INC_STM32H7XXZI_H_ */
