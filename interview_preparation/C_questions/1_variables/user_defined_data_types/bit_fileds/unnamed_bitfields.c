/***
 * The unnamed 2-bit field acts as padding. We cannot access it directly.
 *
 * This is useful when you want to reserve bits.
 **/
#include <stdio.h>

struct Register
{
    unsigned int enable  : 1;
    unsigned int         : 2;  // 2-bits are reserved bits
    unsigned int error   : 1;
};

int main()
{
    struct Register reg;

    reg.enable  =  1;
    reg.error   =  1;

    printf("Enable : %u\n", reg.enable);
    printf("Error  : %u\n", reg.error);

    return 0;
    
}