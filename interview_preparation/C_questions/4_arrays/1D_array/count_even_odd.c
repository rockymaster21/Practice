#include <stdio.h>

#define SIZE 9

void count_even_odd(int *arr, size_t size, int *even_cnt, int *odd_cnt)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 2 == 0)    (*even_cnt)++;
        else                    (*odd_cnt)++;
    }
}

int main(int argc, char* argv[])
{
    int arr[SIZE] = {12, 45, 36, 7, 89, 32, 35, 25, 166};
    int even_cnt = 0;
    int odd_cnt = 0;

    count_even_odd(arr, SIZE, &even_cnt, &odd_cnt);

    printf("even elements count : %d\n", even_cnt);
    printf("odd elements count : %d\n", odd_cnt);

    return 0;
}