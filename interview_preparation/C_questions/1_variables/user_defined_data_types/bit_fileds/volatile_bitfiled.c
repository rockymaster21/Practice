#include <stdio.h>

struct Device
{
    volatile unsigned int power  : 1;
    volatile unsigned int mode   : 2;
    volatile unsigned int status : 1;
    // static unsigned int status : 1; // give an error
    // float    k : 3;   // we can not use the bit filed for float datatype
};

int main()
{
    struct Device dev;

    dev.power   =  1;
    dev.mode    =  3;
    dev.status  =  1;

    printf("Power    : %u\n", dev.power);
    printf("Mode     : %u\n", dev.mode);
    printf("Status   : %u\n", dev.status);

    printf("Size of structure = %zu bytes\n", sizeof(dev));
    return 0;
}

