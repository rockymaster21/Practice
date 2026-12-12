#include <stdio.h>

void convert_2d_to_1d(int (*arr)[3], int *arr1, int rows, int columns)
{
    int idx = 0;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            arr1[idx++] = arr[i][j];
        }
    }
}

int main()
{
    int rows    = 2;
    int columns = 3;

    int arr[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int arr1[rows * columns];

    convert_2d_to_1d(arr,arr1, rows, columns);

    for (int i = 0; i < 6; i++)
    {
        printf("arr[%d] - %d\n", i, arr1[i]);
    }
    return 0;
}
