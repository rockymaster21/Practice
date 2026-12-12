#include <stdio.h>

// global array
int g_arr[10];


int main()
{
    int l_arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int l_arr1[10] = {0};           // all element values are zero(0)
    int l_arr2[10] = {1,2,3,4,5};   // upto 5 ememnts assigned remaining elements are becomes zero
    
    printf("global array Elements: \n");
    for (int i = 0; i < 10; i++)
    {
        printf("arr[%d] - %d\n", i, g_arr[i]);
    }

    printf("\n\nlocal array Elements: \n");
    for (int i = 0; i < 10; i++)
    {
        printf("arr[%d] - %d\n", i, l_arr[i]);
    }

    printf("\n\nlocal array Elements: \n");
    for (int i = 0; i < 10; i++)
    {
        printf("arr[%d] - %d\n", i, l_arr1[i]);
    }

    printf("\n\nlocal array Elements: \n");
    for (int i = 0; i < 10; i++)
    {
        printf("arr[%d] - %d\n", i, l_arr2[i]);
    }

    return 0;
}