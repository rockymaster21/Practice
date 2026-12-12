#include <stdio.h>

#define ROWS    2
#define COLUMNS 3

int bubbleSort(int (*arr)[3], int rows, int columns, int *sec_max)
{
    int size = rows * columns;
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            int r1 = j / columns;
            int c1 = j % columns;

            int r2 = (j + 1) / columns;
            int c2 = (j + 1) % columns;

            if (arr[r1][c1] > arr[r2][c2])
            {
                int temp    =  arr[r1][c1];
                arr[r1][c1] =  arr[r2][c2];
                arr[r2][c2] =  temp;
            }
        }
    }

    // Find second-largest distinct element
    int max = arr[rows - 1][columns - 1];

    for (int i = rows * columns - 2; i >= 0; i--)
    {
        int r = i / columns;
        int c = i % columns;

        if (arr[r][c] != max)
        {
            *sec_max = arr[r][c];
            return 0;
        }
    }

    return -1;
}

int main()
{
    int arr[ROWS][COLUMNS] = {
        {67,45,67},
        {1,4,5},
    };

    int sec_max = 0;

    if (bubbleSort(arr, ROWS, COLUMNS, &sec_max) == -1)
    {
        printf("No second distinct largest element\n");
        return -1;
    }

    for (int i  = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLUMNS; j++)
        {
            printf("arr[%d][%d] - %d\n", i, j, arr[i][j]);
        }
    }

    printf("second largest element is: %d\n", sec_max);

    return 0;
}