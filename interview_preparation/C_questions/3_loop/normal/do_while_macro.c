#include <stdio.h>

#define MY_MACRO(a, b) \
    printf("Value of a: %d\n", a); \
    printf("Value of b: %d\n", b);

#define MY_MACRO_1(a, b)    \
    do {\
        printf("Value of a: %d\n", a); \
        printf("Value of b: %d\n", b); \
    } while(0)

int main()
{
    if (1)
        MY_MACRO_1(10, 20);
    else
        printf("Condition is false\n");

    return 0;
}