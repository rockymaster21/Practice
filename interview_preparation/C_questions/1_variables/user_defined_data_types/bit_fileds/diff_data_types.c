#include <stdio.h>

struct Example
{
    unsigned int  a  : 3;
    signed int    b  : 4;
    unsigned char c  : 2;
};

int main()
{
    struct Example a;

    a.a = 7;
    a.b = -8;
    a.c = 3;

    printf("a value %u\n", a.a);
    printf("b value %d\n", a.b);
    printf("c value %u\n", a.c);

    return 0;
}

