#include <stdio.h>

#define SIZE 7

int arr_sum(int *arr, int size)
{
    int sum = 0;
    for (int i  = 0; i < size; i++)
    {
        sum += arr[i];
    }

    return sum;
}

int main()
{
    int arr[SIZE] = {12,34,53,78,95,31,22};
    int total_arr_sum;

    total_arr_sum = arr_sum(arr, SIZE);
    printf("sum of array elemnts : %d\n", total_arr_sum);

    return 0;
}