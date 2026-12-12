#include <stdio.h>

union Test
{
    int     a;
    char    b;
};

int main()
{
    union Test t;

    t.a = 100;

    printf("%p\n", (void*)&t.a);
    printf("%p\n", (void*)&t.b);

    return 0;
}

/***
 * both the members have the same starting memory Addr
 * 
 *  0x7fff3ed2d864
 *  0x7fff3ed2d864
 */