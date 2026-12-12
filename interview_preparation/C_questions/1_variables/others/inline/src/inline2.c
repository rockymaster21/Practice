#include "inline2.h"
#include "common.h"

int calculate_average(int a, int b)
{
    int highest = max(a, b);

    printf("Highest marks = %d\n", highest);

    return (a + b) / 2;
}