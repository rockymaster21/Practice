#include <stdio.h>
#include <stdlib.h>

void print_arr(int *arr, size_t size)
{
    for (int i = 0; i < size; i++)
    {
        printf("arr[%d] - %d\n", i, arr[i]);
    }

    free(arr);
    arr = NULL;
}

int main()
{
    size_t n;
    printf("Enter number of elements for array: ");
    if (scanf("%lu", &n) != 1)
    {
        printf("Invalid input\n");
        return -1;
    }

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL)
    {
        perror("failed to allocate Memory\n");
        return -1;
    }

    printf("Enter the array elements %lu: \n", n);
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            printf("Entered Invalid input\n");
            return -1;
        }
    }

    print_arr(arr, n);

    return 0;
}