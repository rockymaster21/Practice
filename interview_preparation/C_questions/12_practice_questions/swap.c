/***
 * Write a C program to swap two variables without using a temporary variable   
 */
#include <stdio.h>

// without third variable
void swap(int *var1, int *var2)
{
    *var1 = *var1 + *var2;
    *var2 = *var1 - *var2;
    *var1 = *var1 - *var2;
}

// witout third variable
void swap1(int *var1, int *var2)
{
    *var1 = *var1 * *var2;
    *var2 = *var1 / *var2;
    *var1 = *var1 / *var2;
}

// without third variable (in bitwise)
// *a ^= *b ^= *a ^= *b; 
void swap2(int *var1, int *var2)
{
    *var1 = *var1 ^ *var2;
    *var2 = *var1 ^ *var2;
    *var1 = *var1 ^ *var2;
}

// with using third varibale
void swap3(int *var1, int *var2)
{
    int temp    = *var1;
    *var1       = *var2;
    *var2       = *var1;
}

int main(int argc , char *argv[])
{
    int a;
    int b;

    printf("Enter the variables to swap : ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    return 0;
}