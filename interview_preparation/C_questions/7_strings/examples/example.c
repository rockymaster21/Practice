#include <stdio.h>

int main()
{
    char str[] = "HELLO";

    printf("Address of H : %p\n", (void*)str);
    printf("Address of E : %p\n", (void*)(str + 1));

    printf("First char   : %c\n", *str);
    printf("Second char  : %c\n", *(str + 1));
}
