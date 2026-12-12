#include <stdio.h>

int main()
{
    long long int arr[] = {1,2,3,4,5,5,3,4,1};
    size_t size = sizeof(arr)/sizeof(arr[0]);
    long long int max = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("Maximum value is : %lld\n", max);

    return 0;
}