#include <stdio.h>
#include <stdint.h>

typedef union
{
    uint32_t data;
    union 
    {
        uint32_t a : 10;
        uint32_t b : 10;
        uint32_t c : 10;
        uint32_t d : 2;
    } bits;
} bits_t;

int main()
{
    bits_t bit = {0};

    bit.data = 0x12345678;

    printf("Ready: 0x%x\n", bit.bits.a);
    printf("Error: 0x%x\n", bit.bits.b);
    printf("Mode : 0x%x\n", bit.bits.c);
    printf("Mode1: 0x%x\n", bit.bits.d);

    return 0;
}
