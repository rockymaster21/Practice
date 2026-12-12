#include <stdio.h>
#include <stdint.h>

int main()
{
    unsigned int x = 0x55;
    
    printf("value : %X\n", x ^ x);  // result is zero

    return 0;
}