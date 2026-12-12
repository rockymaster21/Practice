#include <stdio.h>

#define SQUARE(x)   x*x         // 2+3 * 2+3 => 2+6+3 => 11

int main()
{
    printf("%d", SQUARE(2+3));
    return 0;
}