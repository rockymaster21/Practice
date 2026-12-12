#include <stdio.h>

int main()
{
    unsigned int num = 246;

    unsigned int result = num & ~(num - 1);    // isolates the lowest set bit value

    printf("Lowest set bit value: %u\n", result);

    return 0;
}