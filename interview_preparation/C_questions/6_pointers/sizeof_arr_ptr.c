
#include <stdio.h>

int main(void)
{
    // Case 1: Array of 5 pointers to int
    int a = 10, b = 20, c = 30, d = 40, e = 50;

    int *p[5] = {&a, &b, &c, &d, &e};

    printf("----- Array of Pointers -----\n");

    printf("sizeof(p)     = %zu bytes\n", sizeof(p));           // 40 bytes
    printf("sizeof(p[0])  = %zu bytes\n", sizeof(p[0]));        // 8 bytes
    printf("sizeof(*p[0]) = %zu bytes\n", sizeof(*p[0]));       // 4 bytes

    for (int i = 0; i < 5; i++)
    {
        printf("p[%d] points to value = %d\n", i, *p[i]);
    }

    // Case 2: Pointer to an array of 3 integers
    int arr[3] = {100, 200, 300};

    int (*ptr)[3] = &arr;

    printf("\n----- Pointer to an Array -----\n");

    printf("sizeof(ptr)    = %zu bytes\n", sizeof(ptr));        // 8 bytes
    printf("sizeof(*ptr)   = %zu bytes\n", sizeof(*ptr));       // 12 bytes
    printf("sizeof(**ptr)  = %zu bytes\n", sizeof(**ptr));      // 4 bytes

    for (int i = 0; i < 3; i++)
    {
        printf("(*ptr)[%d] = %d\n", i, (*ptr)[i]);
    }

    return 0;
}
