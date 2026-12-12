
#include <stdio.h>

void frequency(int (*arr)[4], int rows, int columns)
{
    int count;

    for (int i = 0; i < rows * columns; i++)
    {
        int r1 = i / columns;    // 4 coloumns, 0
        int c1 = i % columns;    // 0

        count = 1;

        if (arr[r1][c1] == -1)
            continue;

        for (int j = i + 1; j < rows * columns; j++)
        {
            int r2 = j / columns;  // 1,
            int c2 = j % columns;  // 1

            if (arr[r1][c1] == arr[r2][c2])
            {
                count++;
                arr[r2][c2] = -1;
            }
        }

        printf("%d occurs %d times\n", arr[r1][c1], count);
    }
}

int main()
{
    int arr[3][4] =
    {
        {10, 20, 30, 10},
        {40, 20, 50, 60},
        {30, 70, 80, 40}
    };

    frequency(arr, 3, 4);

    return 0;
}
