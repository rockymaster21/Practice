#include <stdio.h>


void print_arr(int (*arr)[4], int rows, int columns)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            printf("arr[%d][%d] - %d\n", i, j, arr[i][j]);
            printf("arr[%d][%d] - %d\n", i, j, *(*(arr + i) + j));
        }
    }
}

void print_1d_arr(int *arr, size_t size)
{
    for (int i  = 0; i < size; i++)
    {
        printf("arr[%d] - %d\n", i, *(arr + i));
        printf("arr[%d] - %d\n", i, arr[i]);
    }
}

int main()
{
    int arr[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    print_arr(arr, 3, 4);

    printf("\n\n2D Array in the form of 1D:\n");
    print_1d_arr(&arr[0][0], (3 * 4));

    printf("----> It is also works <--------\n");
    print_1d_arr((int *)arr, (3 * 4));

    return 0;
}