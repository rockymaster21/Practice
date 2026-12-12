#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    ptr = calloc(5, sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Initial values:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", ptr[i]);
    }

    printf("\n");

    // Assign values
    for (int i = 0; i < 5; i++)
    {
        ptr[i] = (i + 1) * 10;
    }

    printf("Updated values:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    ptr = NULL;

    return 0;
}
