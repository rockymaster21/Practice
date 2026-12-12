#include <stdio.h>

union Test
{
    int a;
    char b;
};

int main()
{
    union Test t;

    printf("%p\n", (void *)&t);
    printf("%p\n", (void *)&t.a);
    printf("%p\n", (void *)&t.b);
    
    return 0;
}

/***
 * Output :  All starting address is same
 *      0x7ffd617065b4
 *      0x7ffd617065b4
 *      0x7ffd617065b4
 */