#include <stdio.h>
#include <stdint.h>

typedef struct
{
    uint32_t ready : 1;
    uint32_t error : 1;
    uint32_t mode  : 2;
    uint32_t reserved : 28;
}bits_t;

typedef union
{
    uint32_t data;
    bits_t   bits;
}register_t;

int main()
{
    register_t reg = {0};
    reg.data = 0x0000000A;

    printf("Ready : %u\n", reg.bits.ready);
    printf("Error : %u\n", reg.bits.error);
    printf("Mode  : %u\n", reg.bits.mode);

    return 0;
}

