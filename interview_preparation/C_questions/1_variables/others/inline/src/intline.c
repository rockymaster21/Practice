#include <stdio.h>
#include "common.h"
#include "inline1.h"
#include "inline2.h"


int main()
{
    int a = 10;
    int b = 30;
    int c = 78;

    printf("max value: %d\n",find_max(a, b, c));
    printf("average value: %d\n",calculate_average(a, c));

    return 0;
}
