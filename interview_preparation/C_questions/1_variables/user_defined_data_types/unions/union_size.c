#include <stdio.h>

union Data
{
    int a;
    char b;
    float c;
};

int main()
{
    union Data d;
    printf("size of union : %zu\n", sizeof(d));  // 4 bytes (float is the highest)

    return 0;
}