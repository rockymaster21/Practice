#include <stdio.h>
#include <stdint.h>

struct Register
{
    uint8_t  control;
    uint16_t counter;
    uint32_t data;
};

int main()
{
    struct Register reg;

    reg.control = 0x01;
    reg.counter = 0x1234;
    reg.data    = 0x12345678;

    printf("Control : 0x%X\n", reg.control);
    printf("Counter : 0x%X\n", reg.counter);
    printf("Data    : 0x%X\n", reg.data);

    printf("Structure size: %zu bytes\n",
                                sizeof(reg));

    return 0;
}