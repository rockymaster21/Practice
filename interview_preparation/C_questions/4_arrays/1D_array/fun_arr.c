#include <stdio.h>

void func_arr(int arr[10])
{
    printf("size of array in function : %zu\n", sizeof(arr));
    for (int i = 0; i < 10; i++)
    {
        printf("%d\n", arr[i]);
    }
}

int main()
{
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    printf("sizeof of an array in main : %zu\n", sizeof(arr));
    func_arr(arr);

    return 0;
}
