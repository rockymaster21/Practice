#include <stdio.h>

#define ROWS        3
#define COLUMNS     4

void remove_duplicates(int (*arr)[4], int rows, int columns)
{
    int total = rows * columns;

    for (int i = 0; i < total; i++)
    {
        for (int j = i + 1; j < total; j++)
        {
            if (arr[i / columns][i % columns] ==
                arr[j / columns][j % columns])
            {
                arr[j / columns][j % columns] = -1;
            }
        }
    }

    printf("Array after removing duplicates:\n");

    for (int i = 0; i < total; i++)
    {
        if (arr[i / columns][i % columns] != -1)
            printf("%d ", arr[i / columns][i % columns]);
    }
}

int main()
{
    int arr[ROWS][COLUMNS] = {
        {1,2,3,4},
        {1,2,3,4},
        {1,2,3,5}
    };

    remove_duplicates(arr, ROWS, COLUMNS);

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLUMNS; j++)
        {
            printf("arr[%d][%d] - %d\n", i,j, arr[i][j]);
        }
    }

    return 0;
}