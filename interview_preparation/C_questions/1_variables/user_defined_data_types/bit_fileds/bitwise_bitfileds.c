#include <stdio.h>

struct Device
{
    unsigned int enable : 1;
    unsigned int mode   : 2;
    unsigned int error  : 1;
};

int main()
{
    struct Device reg = {0};

    reg.mode  = 3;

    printf("%u\n",reg.mode & 1U);
    printf("%u\n",reg.mode & 2U);

    reg.mode  =  1;
    reg.mode |=  2;
    
    printf("%u\n", reg.mode);

    reg.mode = 3;
    reg.mode = reg.mode ^ 1;

    printf("%u\n", reg.mode);

    reg.mode = 2;
    printf("%u\n", (unsigned int)~reg.mode);
    
    reg.mode = 2;

    printf("%u\n", reg.mode << 1);
    printf("%u\n", reg.mode >> 1);

    return 0;
}