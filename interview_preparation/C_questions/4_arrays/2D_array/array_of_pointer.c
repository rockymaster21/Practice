#include <stdio.h>


int main()
{
    int a, b, c, d;
    int *arr[4] = {&a, &b, &c, &d};

    for (int i = 0; i < 4; i++)
    {
        *arr[i] = i + 1;
    }

    printf("value of a : %d\n", a);
    printf("value of b : %d\n", b);
    printf("value of c : %d\n", c);
    printf("value of d : %d\n", d);

    return 0;
}