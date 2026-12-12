#include <stdio.h>

#define FILE_NAME(file_name, file_no)  file_name ## file_no

int main(void)
{
    int file0 = 10;
    int file1 = 20;
    int file2 = 30;

    printf("%d\n", FILE_NAME(file, 0));
    printf("%d\n", FILE_NAME(file, 1));
    printf("%d\n", FILE_NAME(file, 2));

    return 0;
}