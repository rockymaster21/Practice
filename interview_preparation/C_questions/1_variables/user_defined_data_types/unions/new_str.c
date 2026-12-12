
#include <stdio.h>
#include <stdint.h>

typedef union
{
    uint32_t data;

    struct
    {
        uint32_t d : 2;
        uint32_t reserved : 6;
        uint32_t c : 8;
        uint32_t b : 8;
        uint32_t a : 8;
    } bits;

} bits_t;

int main()
{
    bits_t bit = {0};

    bit.data |= (0xAAU << 24);
    bit.data |= (0xBBU << 16);
    bit.data |= (0xCCU << 8);
    bit.data |= 0x2U;

    printf("Data : 0x%08X\n", bit.data);

    printf("Ready: 0x%X\n", bit.bits.a);
    printf("Error: 0x%X\n", bit.bits.b);
    printf("Mode : 0x%X\n", bit.bits.c);
    printf("Mode1: 0x%X\n", bit.bits.d);

    return 0;
}
