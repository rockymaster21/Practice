#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "100,200,300,400";

    char *ptr = strtok(str, ",");

    while (ptr != NULL)
    {
        printf("%s\n", ptr);

        ptr = strtok(NULL, ",");
    }

    return 0;
}