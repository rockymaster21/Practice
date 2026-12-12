#include <stdint.h>

struct UART_Registers
{
    volatile uint32_t DATA;
    volatile uint32_t STATUS;
    volatile uint32_t CONTROL;
};

#define UART1 ((struct UART_Registers *)0x40011000U)

int main()
{
    uint32_t status;

    // Read hardware status register
    status = UART1->STATUS;

    // Write data register
    UART1->DATA = 0x41;

    // Enable UART
    UART1->CONTROL = 0x01;

    return 0;
}