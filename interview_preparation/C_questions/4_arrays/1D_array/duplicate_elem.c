#include <stdio.h>

void duplicate_elem(int *arr, size_t size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        count = 1;
        if (arr[i] == -1) continue;

        for (int j = i + 1; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                arr[j] = -1;
            }
        }
        printf("%d element count : %d\n", arr[i], count);
    }
}


int main()
{
    int arr[] = {12,13,24,5,5,21,12,12,23,24,5,5,6};
    int size = sizeof(arr)/sizeof(arr[0]);

    duplicate_elem(arr, size);

    return 0;
}