#include <stdio.h>

enum flags
{
    FLAG_UART  = (1 << 0),
    FLAG_SPI   = (1 << 1),
    FLAG_I2C   = (1 << 2),
    FLAG_CAN   = (1 << 3),
};

int main()
{
    unsigned int status = 0;

    status |= FLAG_UART;
    status |= FLAG_I2C;

    if (status & FLAG_UART)
        printf("UART Enabled\n");

    if (status & FLAG_SPI)
        printf("SPI Enabled\n");

    if (status & FLAG_I2C)
        printf("I2C Enabled\n");

    return 0;
}