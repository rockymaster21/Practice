
#include <stdio.h>

/* insertion sorting */
void insertionSort(int arr[], int size)
{
    int i, j, key;

    for (i = 1; i < size; i++)
    {
        key = arr[i];
        j = i - 1;

        /* Shift elements greater than key to the right */
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        /* Insert key into its correct position */
        arr[j + 1] = key;
    }
}


/***********************
 *  Main function
 ***********************/
int main(void)
{
    int arr[] = {5, 3, 4, 1, 2};
    int size = sizeof(arr) / sizeof(arr[0]);

    insertionSort(arr, size);

    printf("Sorted array: ");

    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}
