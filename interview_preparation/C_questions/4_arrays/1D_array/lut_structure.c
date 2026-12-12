#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct error
{
    int code;
    char *message;
};

int main()
{
    srand(time(NULL));

    struct error error_lut[] ={
        {0, "SUCCESS"},
        {1, "UART ERROR"},
        {2, "SPI ERROR"},
        {3, "I2C ERROR"},
        {4, "MEMORY ERROR"},
        {5, "DMA ERROR"}
    };
    
    int error_code = (rand() % 5);

    for (int i = 0; i < 5; i++)
    {
        if (error_lut[i].code == error_code)
        {
            printf("%s\n", error_lut[i].message);
            break;
        }
    }

    return 0;
}