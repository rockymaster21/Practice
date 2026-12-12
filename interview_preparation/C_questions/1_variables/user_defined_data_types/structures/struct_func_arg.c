#include <stdio.h>
#include <stdint.h>

struct UART_Config
{
    uint32_t baudrate;
    uint8_t data_bits;
    uint8_t stop_bits;
};

void UART_Init(struct UART_Config *config)
{
    printf("\nUart Initialization\n\n");

    printf("Baudrate  : %u\n", config->baudrate);
    printf("Data Bits : %u\n", config->data_bits);
    printf("Stop Bits : %u\n\n", config->stop_bits);
}

int main()
{
    struct UART_Config uart1 =
    {
        .baudrate  = 115200,
        .data_bits = 8,
        .stop_bits = 1 
    };

    UART_Init(&uart1);

    return 0;
}