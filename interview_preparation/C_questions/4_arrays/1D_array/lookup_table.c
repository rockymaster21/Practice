#include <stdio.h>

int square_lut[10] = {
    0, 1, 4, 9, 16,
    25, 36, 49, 64, 81
};

int main()
{
    printf("square of 5 is : %d\n", square_lut[5]);
    printf("square of 9 is : %d\n", square_lut[9]);
    printf("square of 7 is : %d\n", square_lut[7]);

    return 0;
}