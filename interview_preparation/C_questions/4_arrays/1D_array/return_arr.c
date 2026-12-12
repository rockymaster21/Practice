#include <stdio.h>

int *fill_array(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = i + 1;
    }

    return arr;
}


int main()
{
    int arr[10];

    int *arr_ptr = fill_array(arr, 10);

    for (int i = 0; i < 10; i++)
    {
        printf("arr[%d] - %d\n", i, arr_ptr[i]);
    }

    return 0;
}