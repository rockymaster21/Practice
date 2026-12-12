#include <stdio.h>

int main(void)
{
    char *str = NULL;

    printf("str  = %p\n", (void *)str);
    printf("&str = %p\n", (void *)&str);

    return 0;
}
