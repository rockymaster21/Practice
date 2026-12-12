#include <stdio.h>
#include <stdint.h>

// Function pointer declarations inside structure
struct UART_Driver
{
    uint32_t baudrate;

    void (*init)(void);
    void (*transmit)(uint8_t data);
    uint8_t (*receive)(void);
};

// UART initialisation function
void UART_Init(void)
{
    printf("UART Initialized\n");
}

// UART transmit function
void UART_Transmit(uint8_t data)
{
    printf("Transmitted Data: %c\n", data);
}

// UART receive function
uint8_t UART_Receive(void)
{
    printf("Receiving Data\n");

    return 'A';
}

int main()
{
    struct UART_Driver uart1;

    uart1.baudrate = 115200;

    // Assign function addresses
    uart1.init      = UART_Init;
    uart1.transmit  = UART_Transmit;
    uart1.receive   = UART_Receive;

    // call function through function pointers
    uart1.init();

    uart1.transmit('H');
    uint8_t data = uart1.receive();

    printf("Receive Data : %c\n", data);

    return 0;
}
