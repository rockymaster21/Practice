#include <stdio.h>
#include <stdint.h>

#define SIZE 17

typedef struct cnt
{
    uint32_t pve_cnt;
    uint32_t nve_cnt;
    uint32_t zero_cnt;
}cnt_t;

cnt_t arr_cnt(int *arr, size_t size)
{
    cnt_t cnt = {0,0,0};

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0)
            cnt.pve_cnt += 1;
        else if (arr[i] < 0)
            cnt.nve_cnt += 1;
        else
            cnt.zero_cnt += 1;
    }
    
    return cnt;
}

int main()
{
    int arr[SIZE] = {1,-1,0, 2,-2,0,3,-3,0,4,-4,0,5,-5,0,0,0};
    cnt_t cnt;

    cnt = arr_cnt(arr, SIZE);

    printf("positive elements count : %u\n", cnt.pve_cnt);
    printf("negative elements count : %u\n", cnt.nve_cnt);
    printf("zero elements count     : %u\n", cnt.zero_cnt);
    
    return 0;
}