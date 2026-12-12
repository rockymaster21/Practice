/* Write a C program to swap two variables without using a temporary variable */
#include <stdio.h>

void swap(int *a, int *b)
{
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}


int main()
{
    int a = 89;
    int b = 56;
    swap(&a, &b);
    printf("%d  %d\n", a, b);

    return 0;
}