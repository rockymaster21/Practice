#include <stdio.h>

union Register
{
    unsigned int value;

    struct 
    {
        unsigned int enable  : 1;
        unsigned int mode    : 2;
        unsigned int status  : 1;
        unsigned int reverse : 28;
    } bits;
};

int main()
{
    union Register reg;

    reg.value = 0;

    reg.bits.enable = 1;
    reg.bits.mode   = 2;

    printf("%u\n", reg.value);
    
    return 0;
}