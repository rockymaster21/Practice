#include <stdio.h>
#include <stdint.h>

typedef union 
{
    uint32_t data;

    struct
    {
        volatile uint32_t a : 10;
        volatile uint32_t b : 10;
        volatile uint32_t c : 10;
        volatile uint32_t bits : 2;
    } bits;
}bits_t;

int main()
{
    bits_t bit = {0};
    bits_t *ptr = &bit;

    // uint32_t *p = &ptr->bits.a;  // illegal

    ptr->data = 0x12345678;

    printf("Whole Data : 0x%08x\n", ptr->data);

    printf("a: 0x%X\n", ptr->bits.a);
    printf("b: 0x%X\n", ptr->bits.b);
    printf("c: 0x%X\n", ptr->bits.c);
    printf("d: 0x%X\n\n", ptr->bits.bits);

    printf("a: 0x%X\n", (*ptr).bits.a);
    printf("b: 0x%X\n", (*ptr).bits.b);
    printf("c: 0x%X\n", (*ptr).bits.c);
    printf("d: 0x%X\n", (*ptr).bits.bits);

    // printf("%p", (void *)&ptr->bits.a); // Compilation error

    return 0;
}