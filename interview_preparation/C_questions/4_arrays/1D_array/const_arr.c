#include <stdio.h>

int main()
{
    const int arr1[10] = {0};                   // (cosnt int Or int const) => both are same
    int const arr[] = {1,2,3,4,5,6,7,8,9};

    size_t size = sizeof(arr)/sizeof(arr[0]);

    // arr[3] = 20; // it is not possible to modify it
    // arr1[3] =20;    // it is not possible to modify it

    for (int i = 0; i < size; i++)
    {
        printf("arr[%d] - %d\n", i, arr[i]);
    }

    return 0;
}