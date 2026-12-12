#include <stdio.h>

#define ROWS    2
#define COLUMN  3

int main()
{
    int arr[ROWS][COLUMN] = {
        {1,2,3},
        {4,5,6}
    };

    printf("sizeof arr       : %lu\n", sizeof(arr));
    printf("sizeof arr[0]    : %lu\n", sizeof(arr[0]));
    printf("sizeof arr[0][0] : %lu\n\n", sizeof(arr[0][0]));

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLUMN; j++)
        {
            printf("arr[%d][%d] - %d\n", i, j, arr[i][j]);
            // printf("arr[%d][%d] - %d\n", i, j, **arr);              /*!< first element */
            printf("arr[%d][%d] - %d\n", i, j, *(*(arr + i) + j));
        }
    }
    
    printf("\n\n");
    int i = 0;
    int j = 1;

    printf("arr[%d][%d] - %d\n", i, j, *(*(arr + i)));    // first row

    printf("arr[%d][%d] - %d\n", i, j, *(*(arr + j)));   // second row

    printf("arr[%d][%d] - %d\n", i, j, (*(arr + j)) - (*(arr + i))); // 3 elements

    return 0;
}