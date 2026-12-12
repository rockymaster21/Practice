/***
 *  The zero-width unnamed bit field forces the next bit field to start at 
 *  the beginning of a new allocation unit of its underlying type.
 * 
 */
#include <stdio.h>

struct Example
{
    unsigned int a : 3;
    unsigned int   : 0;
    unsigned int b : 4;
};

int main()
{
    struct Example reg;

    reg.a   =    7;
    reg.b   =   15;

    printf("a value : %u\n", reg.a);
    printf("b value : %u\n", reg.b);

    return 0;
}

