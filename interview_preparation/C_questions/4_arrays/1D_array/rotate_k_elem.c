#include <stdio.h>

void rotate_arr(int *arr, size_t size, int k)
{
    int arr1[size];
    int idx = 0;
    int k1 = k;

    for (int i = 0; i < size; i++)
    {
        if ((k1 - 1) >= 0) 
        {
            k1--;
            continue;
        }

        arr1[idx++] = arr[i]; 
    }

    for (int i = 0; i < k; i++)
    {
        arr1[idx++] = arr[i];
    } 

    for (int i = 0; i < size; i++)
    {
        arr[i] = arr1[i];
    }
}

int main()
{
    int arr[] = {10,20,30,40,50,60};
    size_t size = sizeof(arr)/sizeof(arr[0]);
    int k = 2;

    rotate_arr(arr, size, k);
    for (int i = 0; i < size; i++)
    {
        printf("arr[%d] - %d\n", i, arr[i]);
    }

    return 0;
}