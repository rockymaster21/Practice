#include <stdio.h>

int main()
{
    int x = 3;
    switch(x) {
        case 1: printf("A"); break;
        case 2: printf("B"); break;
        default: printf("D");
        case 3: printf("C");
    }
    return 0;
}

