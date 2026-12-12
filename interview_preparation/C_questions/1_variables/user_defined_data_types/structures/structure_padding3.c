#include <stdio.h>

struct Normal
{
    char a;
    int b;
};

struct __attribute__((packed)) Packed
{
    char a;
    int b;
};

int main()
{
    printf("Normal size: %zu\n", sizeof(struct Normal));
    printf("Packed size: %zu\n", sizeof(struct Packed));

    return 0;
}
