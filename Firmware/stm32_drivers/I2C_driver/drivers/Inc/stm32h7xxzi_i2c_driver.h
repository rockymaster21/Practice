/*
 * stm32h7xxzi_i2c_driver.h
 */

#ifndef INC_STM32H7XXZI_I2C_DRIVER_H_
#define INC_STM32H7XXZI_I2C_DRIVER_H_

#include "stm32h7xxzi.h"
#if 0
typedef enum
{
	I2C_STANDARD_MODE  = 0,
	I2C_FAST_MODE,
	I2C_FAST_PLUS_MODE
}I2C_SCL_mode_t;

/**
 * Configuration structure for I2Cx peripheral
 */
typedef struct
{
	uint32_t  		I2C_SCL_speed;			/*!< user to select the I2C mode */
	uint8_t   		I2C_DeviceAddress;		/*!< user to set the device Addr */
	uint8_t	  		I2C_AckControl;			/*!< user to control the ACK     */
	I2C_SCL_mode_t 	I2C_SCL_mode;			/*!< user to select the I2C mode */

}I2C_cfg_t;

/*
 * @I2C Ack control
 */
#define I2C_ACK_ENABLE			0
#define I2C_ACK_DISABLE			1


/**
 * I2C clock mode, Standard, Fast, Fast mode+
 */
#define I2C_STANDARD_MODE       0
#define I2C_FAST_MODE           1
#define I2C_FAST_PLUS_MODE      2


#if (I2C_MODE == I2C_STANDARD_MODE)

    #define I2C_PRESC       3
    #define I2C_SCLDEL      4
    #define I2C_SDADEL      2
    #define I2C_SCLH        15
    #define I2C_SCLL        19

#elif (I2C_MODE == I2C_FAST_MODE)

    #define I2C_PRESC       1
    #define I2C_SCLDEL      3
    #define I2C_SDADEL      2
    #define I2C_SCLH        3
    #define I2C_SCLL        9

#elif (I2C_MODE == I2C_FAST_PLUS_MODE)

    #define I2C_PRESC       0
    #define I2C_SCLDEL      2
    #define I2C_SDADEL      0
    #define I2C_SCLH        2
    #define I2C_SCLL        4

#else
    #error "Invalid I2C mode"
#endif


/********************************************************************************************
 *
 * 								APIs supported by this driver
 * 				for more information about the APIs check function definitions
 *
 ********************************************************************************************/

/*
 * peripheral clock setup
 */
//void I2C_PeriClockControl(I2C_RegDef_t *pI2Cx, uint8_t EnorDi);

/*
 * I2C Init and De-init
 */
//void I2C_Init(I2C_Handler_t *pI2CHandle);
//void I2C_Deinit(I2C_RegDef_t *pI2Cx);

/**
 * Data send and receive
 */


/*
 * IRQ Configuration  and ISR handling
 */
//void I2C_IRQInterruptConfig(uint8_t IRQnumber, uint8_t EnorDi);
//void I2C_IRQPriorityConfig(uint8_t IRQnumber, uint8_t IRQPriority);


/*
 * other peripheral control API's
 */
//void I2C_PeripheralControl(I2C_RegDef_t *pI2Cx, uint8_t EnorDi);
//uint8_t I2C_GetFlagStatus(I2C_RegDef_t *pI2Cx, uint32_t FlagName);




#endif


#endif /* INC_STM32H7XXZI_I2C_DRIVER_H_ */
