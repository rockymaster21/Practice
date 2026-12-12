#include <stdio.h>

int kth_smallest(int *arr, size_t size, int k)
{
    for (int i  = 0; i < size; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp    = arr[j];
                arr[j]      = arr[j + 1];
                arr[j + 1]  = temp;
            }
        }
    }

    if (0 <= k < size)
        return arr[k - 1];

    return -1;
}

int main()
{
    int arr[] = {10, 40, 20, 70, 30, 60, 50};
    int size = sizeof(arr) / sizeof(arr[0]);
    int k = 2;
    
    int kth_elem = kth_smallest(arr, size, k);

    printf("kth smallest element is: %d\n", kth_elem);

    return 0;
}