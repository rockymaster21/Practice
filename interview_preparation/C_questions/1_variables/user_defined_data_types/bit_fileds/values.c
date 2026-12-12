#include <stdio.h>

struct Register
{
    unsigned int enable : 1;
    unsigned int mode   : 2;
    unsigned int error  : 1;
};

int main()
{
    struct Register reg = {0};

    reg.enable = 1;
    reg.mode   = 3;
    reg.error  = 1;

    printf("enable : %u\n", reg.enable);
    printf("mode   : %u\n", reg.mode);
    printf("error  : %u\n", reg.error);

    return 0;
}