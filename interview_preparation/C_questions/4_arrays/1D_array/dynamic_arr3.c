#include <stdio.h>
#include <stdlib.h>

#define     SIZE      100

int *dynamic_Arr(void)
{
    int *arr = (int *)malloc(SIZE * sizeof(int));
    if (arr == NULL)
    {
        printf("Failed to allocate the Memory\n");
        return NULL;
    }

    return arr;
}

void fill_Arry(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = i + 1;
    }
}

int main()
{   
    int *arr = dynamic_Arr();

    fill_Arry(arr, SIZE);

    for (int i = 0; i < SIZE; i++)
    {
        printf("arr[%d] - %d\n", i, arr[i]);
    }

    free(arr);
    arr = NULL;  // to avoid the dangling pointer
    
    return 0;
}