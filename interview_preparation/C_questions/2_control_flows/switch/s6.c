#include <stdio.h>

typedef enum
{
    SPI_IDLE,
    SPI_BUSY,
    SPI_COMPLETE,
    SPI_ERROR
} SPI_State_t;

int main()
{
    SPI_State_t state = SPI_BUSY;

    switch (state)
    {
        case SPI_IDLE:
            printf("SPI is idle\n");
            break;

        case SPI_BUSY:
            printf("SPI transfer in progress\n");
            break;

        case SPI_COMPLETE:
            printf("SPI transfer completed\n");
            break;

        case SPI_ERROR:
            printf("SPI error occurred\n");
            break;

        default:
            printf("Invalid SPI state\n");
            break;
    }

    return 0;
}