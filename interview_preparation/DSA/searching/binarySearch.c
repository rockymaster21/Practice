/************************************************
 *  Binary search requires a sorted array.
 ************************************************/
#include <stdio.h>

int binarySearch(const int arr[], int size, int key)
{
    int low = 0;
    int high = size - 1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (arr[mid] == key)
            return mid;

        else if (arr[mid] < key)
            low = mid + 1;
            
        else
            high = mid - 1;
    }

    return -1;
}

int main(void)
{
    int arr[] = {10, 20, 30, 40, 50, 60, 70};       // array should be sorted
    int size = (int)(sizeof(arr) / sizeof(arr[0]));
    int key = 60;

    int index = binarySearch(arr, size, key);

    if (index != -1)
        printf("Element found at index %d\n", index);
    else
        printf("Element not found\n");

    return 0;
}
