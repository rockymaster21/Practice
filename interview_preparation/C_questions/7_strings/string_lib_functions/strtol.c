#include <stdio.h>
#include <stdlib.h>

int main()
{
    char str[] = "1234";
    char *end;

    long num = strtol(str, &end, 10);

    printf("Number = %ld\n", num);

    if (*end != '\0')
        printf("Invalid characters found\n");

    return 0;
}