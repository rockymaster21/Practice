/*
 * stm32h7xxzi_i2c_driver.c
 */

#include "stm32h7xxzi_i2c_driver.h"




/****
 * I2C Initialization function
 *
 * step1: configure the Mode(standard or fast)
 * step2: Configure the speed of serial clock(SCL)
 * step3: Configure the device address(Application when device is slave)
 * step4: Enable the Acking
 * step5: Configure the rise time for the I2C pins
 */
//void I2C_Init()
