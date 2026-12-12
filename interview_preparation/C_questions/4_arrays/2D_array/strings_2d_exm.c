#include <stdio.h>

int main()
{
    char str[3][10] = {
        "Apple",
        "Mango",
        "Orange"
    };

    printf("%s\n", str[0]);
    printf("%s\n", str[1]);
    printf("%s\n", str[2]);

    return 0;
}