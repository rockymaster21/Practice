#include <stdio.h>

union Register
{
    unsigned int value;

    struct
    {
        unsigned int enable  : 1;
        unsigned int mode    : 2;
        unsigned int error   : 1;
    } bits;
};


int main()
{
    union Register reg = {0};

    // unsigned int *ptr  = &reg.bits.enable;  // gives an error
    reg.bits.enable = 1;
    reg.bits.mode   = 2;
    reg.bits.error  = 1;

    printf("Enable  = %u\n", reg.bits.enable);
    printf("mode    = %u\n", reg.bits.mode);
    printf("error   = %u\n", reg.bits.error);
    
    return 0;
}


