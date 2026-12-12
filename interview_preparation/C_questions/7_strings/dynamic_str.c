#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char *ptr = (char *)malloc(13 * sizeof(char));

    strcpy(ptr, "Mallikharjun");

    printf("%s\n", ptr);

    // This is safe free the memory and assign the NULL
    free(ptr);
    ptr = NULL;

    return 0;
}