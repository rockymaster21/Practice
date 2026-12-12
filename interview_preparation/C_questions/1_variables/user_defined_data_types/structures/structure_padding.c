#include <stdio.h>

struct Normal
{
    char a;
    int b;
    char c;
};

#pragma pack(push, 1)

struct Packed
{
    char a;
    int b;
    char c;
};

#pragma pack(pop)

struct Normal1
{
    char x;
    int y;
};

int main()
{
    printf("Normal  : %zu\n", sizeof(struct Normal));
    printf("Packed  : %zu\n", sizeof(struct Packed));
    printf("Normal1 : %zu\n", sizeof(struct Normal1));

    return 0;
}