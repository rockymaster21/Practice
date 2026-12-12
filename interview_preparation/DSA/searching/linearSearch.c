
#include <stdio.h>

int linearSearch(const int arr[], int size, int key)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
            return i;
    }

    return -1;
}

int main(void)
{
    int arr[] = {10, 20, 35, 40, 50};
    int size = (int)(sizeof(arr) / sizeof(arr[0]));
    int key = 35;

    int index = linearSearch(arr, size, key);

    if (index != -1)
        printf("Element found at index %d\n", index);
    else
        printf("Element not found\n");

    return 0;
}
