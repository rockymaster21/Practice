#include <stdio.h>

void add_arrays(int *__restrict a,
                int *__restrict b,
                int *__restrict result,
                int size)
{
    for (int i = 0; i < size; i++)
    {
        result[i] = a[i] + b[i];
    }
}

int main()
{
    int a[3] = {10, 20, 30};
    int b[3] = {1, 2, 3};
    int result[3];

    add_arrays(a, b, result, 3);

    for (int i = 0; i < 3; i++)
        printf("%d ", result[i]);

    printf("\n");
    
    return 0;
}