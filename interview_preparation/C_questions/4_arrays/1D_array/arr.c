#include <stdio.h>

void display(int arr[], size_t size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void display1(int *arr, size_t size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int arr[] = {10,20,30,40,50};
    
    size_t size = sizeof(arr)/sizeof(arr[0]);
    
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    display(arr, size);
    display1(arr, size);
    
    int *ptr = arr;
    
    // using pointer
    for (int i = 0; i < size; i++)
    {
        printf("%d ", *(arr + i));
        printf("%d ", i[arr]);

    }
    
    printf("\n");
    printf("%d ", *ptr++);      //  10
    printf("%d ", *(ptr + 1));  //  Addr + 1  => 30
    printf("%d ", *ptr + 1);    // 20 + 1     => 21
    printf("%d ", *++ptr);      // 30         => 30
    printf("%d ", ++*ptr);      // 30 + 1     => 31
    printf("%d ", (*ptr)++);    // 30 + 1     => 31
    
    return 0;
}
