#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    ptr = malloc(5 * sizeof(int));

    if (ptr == NULL)
        return 1;

    for (int i = 0; i < 5; i++)
    {
        ptr[i] = (i + 1) * 10;
    }

    int *temp = realloc(ptr, 10 * sizeof(int));

    if (temp == NULL)
    {
        printf("Reallocation failed\n");
        free(ptr);
        return 1;
    }

    ptr = temp;

    for (int i = 5; i < 10; i++)
    {
        ptr[i] = (i + 1) * 10;
    }

    for (int i = 0; i < 10; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    free(ptr); // Undefined behavior

    printf("%d", *ptr);  // Undefined behavior

    return 0;
}
/*

What happens if realloc() fails?
--------------------------------------------
int *ptr = malloc(5 * sizeof(int));

ptr = realloc(ptr, 1000000000000ULL);
--------------------------------------------

Answer: If realloc() fails, it returns NULL, but the original allocation is still valid.

The above code loses the original pointer and causes a memory leak.

Use a temporary pointer:

int *temp = realloc(ptr, new_size);

if (temp == NULL)
{
    printf("Reallocation failed\n");
}
else
{
    ptr = temp;
}


Note : after reallocating memory the memory contains garbage values, it is an unintialized memory
*/