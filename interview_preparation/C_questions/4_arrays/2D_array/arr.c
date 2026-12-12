#include <stdio.h>

int main()
{
    int arr[2][3] = {0};

    // address
    printf("arr[%d][%d] - %p\n", 0, 0, arr);
    printf("arr[%d][%d] - %p\n", 0, 0, &arr);
    printf("arr[%d][%d] - %p\n", 0, 0, &arr[0][0]);
    printf("arr[%d][%d] - %p\n", 1, 0, &arr[1][0]);
    printf("arr[%d][%d] - %p\n", 1, 0, *(arr + 1));
    printf("arr[%d][%d] - %p\n", 2, 0, &arr[2][0]);
    printf("arr[%d][%d] - %p\n", 2, 0, *(arr + 2));
    printf("arr[%d][%d] - %p\n", 3, 0, &arr[3][0]);
    printf("arr[%d][%d] - %p\n\n", 3, 0, *(arr + 3));

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("arr[%d] - %d\n", i, arr[i][j]);
        }
    }

    return 0;
}