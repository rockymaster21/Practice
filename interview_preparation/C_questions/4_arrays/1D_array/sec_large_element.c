#include <stdio.h>

void bubbleSort(int *arr, size_t size, int *sec_max, int *sec_min)
{
    int swapped = 0;

    for (int i = 0; i < size; i++)
    {
        swapped = 0;

        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1]) 
            {
                int temp    = arr[j];
                arr[j]      = arr[j + 1];
                arr[j + 1]  = temp;

                swapped = 1;
            }
        }
        if (swapped == 0)
                break;
    }

    int count = 0;
    // find the second largest element even if the dublicates
    for (int i = (size - 1); i >= 0; i--)
    {
        if (arr[i] != arr[i - 1])
        {
            count++;
            if (count == 2)  {
                *sec_max = arr[i]; 
                break;
            }
        }
    }

    count = 0;
    // find the second min element
    for (int i = 0; i < size; i++)
    {
        if (arr[i] != arr[i + 1])
        {
            count++;
            if (count == 2)  {
                *sec_min = arr[i]; 
                break;
            }
        }
    }
}

int main()
{
    int arr[] = {12,3,4,43,67,21,89,89,89,67,67,67};
    size_t size = sizeof(arr)/sizeof(arr[0]);
    int second_large_elem;
    int second_small_elem;

    bubbleSort(arr, size, &second_large_elem, &second_small_elem);

    for (int i  = 0; i < size; i++)
        printf("arr[%d] - %d\n", i ,arr[i]);

    printf("Second largest Element is : %d\n", 
                                second_large_elem);
    
    printf("Second smallest Element is : %d\n", 
                                second_small_elem);

    return 0;
}
