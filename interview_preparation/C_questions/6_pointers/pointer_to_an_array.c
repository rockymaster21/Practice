#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {

    int arr[2][5] = {
        {1,2,3,4,5}, 
        {6,7,8,9,10}
    };

    int (*p_arr)[5] = &arr;

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 5; j++) {
            printf("arr[%d] : %d\n", 0, p_arr[i][j]);
        }
    }

    p_arr++;
    printf("arr[%d] : %d\n",0, *p_arr);
    
    return 0;
}