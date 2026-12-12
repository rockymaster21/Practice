#include <stdio.h>

#define SIZE    25

int *static_arr()
{
    static int arr[SIZE];
    static int var = 0;

    arr[var] = var + 10;
    var++;
    
    return arr;
}

int main()
{
    int *arr = NULL;

    for (int i = 0; i < SIZE; i++)
    {
        arr = static_arr();
    }

    for (int i = 0; i < SIZE; i++)
    {
        printf("arr[%d] - %d\n", i, arr[i]);
    }

    return 0;
}