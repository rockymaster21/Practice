#include <stdio.h>

int main()
{
    int arr[5] = { 1, 2, 3, 4, 5};

    for (int i = 0; i < 10; i++) 
    {
        arr[0]++;  // Here increament the arr[0] value
    }

    printf("value of %d\n", arr[0]);

    return 0;
}