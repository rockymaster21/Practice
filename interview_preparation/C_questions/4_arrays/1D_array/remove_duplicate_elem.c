#include <stdio.h>

void duplicate_elem(int *arr, size_t size)
{
    int l_arr[size];
    int count = 0;
    int idx = 0;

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
        l_arr[idx++] = arr[i];

        printf("%d element count : %d\n", arr[i], count);
    }

    for (int i = 0; i < size; i++)
    {
        if (idx >= 0) {
            arr[i] = l_arr[i];
            idx--;
        }
        else {
            arr[i] = 0;
        }
    }
}


int main()
{
    int arr[] = {12,13,24,5,5,21,12,12,23,24,5,5,6};
    int size = sizeof(arr)/sizeof(arr[0]);

    duplicate_elem(arr, size);

    printf("\n\nAfter removed the duplicates: \n");
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0) {
            printf("arr[%d] - %d\n", i, arr[i]);
        }
    }

    return 0;
}