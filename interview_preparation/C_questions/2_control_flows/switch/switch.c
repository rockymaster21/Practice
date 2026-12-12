#include <stdio.h>

int main()
{
    int x = 2;
    switch (x) {
        case 1: printf("1");
        case 2: printf("2");
        case 3: printf("3"); break;
        default: printf("d");
    }
    return 0;
}

// Output: 23