#include <stdio.h>

int average_arr(int *arr, size_t size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    return (sum/size);
}

int main()
{
    int arr[] = {12,34,56,78,90,31,53,64,86,97};
    size_t size = sizeof(arr)/sizeof(arr[0]);
    int avg_val;

    avg_val = average_arr(arr, size);
    printf("Average value of array Elements : %d\n", avg_val);
    return 0;
}