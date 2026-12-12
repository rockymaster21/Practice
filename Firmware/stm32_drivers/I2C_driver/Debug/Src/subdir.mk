################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (11.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Src/0001SPI_transfer.c 

OBJS += \
./Src/0001SPI_transfer.o 

C_DEPS += \
./Src/0001SPI_transfer.d 


# Each subdirectory must supply rules for building sources it contributes
Src/%.o Src/%.su Src/%.cyclo: ../Src/%.c Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m7 -std=gnu11 -g3 -DDEBUG -DSTM32 -DSTM32H7SINGLE -DSTM32H753ZITx -DNUCLEO_H753ZI -DSTM32H7 -c -I../Inc -I"C:/Mallikharjun/Firmware/stm32_drivers/I2C_driver/drivers/Inc" -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Src

clean-Src:
	-$(RM) ./Src/0001SPI_transfer.cyclo ./Src/0001SPI_transfer.d ./Src/0001SPI_transfer.o ./Src/0001SPI_transfer.su

.PHONY: clean-Src

