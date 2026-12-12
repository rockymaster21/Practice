#include <stdio.h>

#define ROWS    2
#define COLUMNS 3

int main()
{
    int arr[ROWS][COLUMNS] = {
        {1,2,3},
        {3,4,5}
    };

    int max = 0;
    int min = 999;

    for (int i  = 0; i < ROWS; i++)
    {
        for(int j = 0; j < COLUMNS; j++)
        {
            if (min > arr[i][j])
                min = arr[i][j];
            
            if (max < arr[i][j])
                max = arr[i][j];
        }
    }

    printf("maximum value : %d\nminimum value : %d\n", max, min);

    return 0;
}