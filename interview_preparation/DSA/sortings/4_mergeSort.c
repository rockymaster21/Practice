#include <stdio.h>

void merge(int arr[], int low, int mid, int high)
{
    int temp[100];
    int i = low;
    int j = mid + 1;
    int k = 0;

    /* comapre and sort the elements into temp array */
    while (i <= mid && j <= high)
    {
        if (arr[i] <= arr[j])
            temp[k++] = arr[i++];
        else
            temp[k++] = arr[j++];
    }

    while (i <= mid)           // if elements are exist in left half
        temp[k++] = arr[i++];

    while (j <= high)          // if elements are exist in right half
        temp[k++] = arr[j++];

    for (i = low, k = 0; i <= high; i++, k++) // fill the updated sorted array into existing array
        arr[i] = temp[k];
}

void mergeSort(int arr[], int low, int high)
{
    if (low >= high)
            return;
    
    /* find the mid */
    int mid = low + (high - low) / 2;
    
    mergeSort(arr, low, mid);        /* left half */
    mergeSort(arr, mid + 1, high);   /* right half */
    
    /* merge the elements by comparing elements */
    merge(arr, low, mid, high);
}

int main()
{
    int arr[] = {5, 3, 4, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    mergeSort(arr, 0, n - 1);

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}