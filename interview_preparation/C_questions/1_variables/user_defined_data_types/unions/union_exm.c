#include <stdio.h>

union Test
{
    int     a;
    char    ch;
};

int main()
{
    union Test t = {100};

    printf("%d\n", t.a);        // 100
    printf("%d\n", t.ch);       // 100  because less than 127(it is max value of char)

    return 0;
}