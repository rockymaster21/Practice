#include <stdio.h>

int main()
{
    int arr1[5] = {2,5};
    int arr[]   = {1, 2, 3};
    
    printf("%d\n", 2[arr]);
    printf("%d\n", arr[2]);

    printf("Array elements only initialized with 2 elements: \n");
    for (int i = 0; i < 5; i++)
    {
        printf("arr[%d] - %d\n", i, arr1[i]);
    }

    // access the beyond array element
    printf("%d\n", arr[3]);    // don't get any error, it gives an unknown number

    printf("array name : %p, value : %d\n", (void*)arr ,    *arr);
    printf("array name : %p, value : %d\n", (void*)&arr,    **&arr);
    printf("array name : %p, value : %d\n", (void*)&arr[0], arr[0]);
    
    return 0;
}