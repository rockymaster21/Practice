#include <stdio.h>

#pragma pack(1)   // avoid the structure padding

struct Data
{
    char a;
    int b;
    char c;
};

struct Data1
{
    char x;
    int y;
};

int main()
{
    printf("Data  size: %zu\n", sizeof(struct Data));
    printf("Data1 size: %zu\n", sizeof(struct Data1));

    return 0;
}