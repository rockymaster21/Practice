#include <stdio.h>

int main()
{
    // string literal ->  assign string to the pointer
    char *p = "Mallikharjun";   // we can not change the string literal.
    // p[6] = 'A';      //
    
    printf("%s\n", p);

    char str[] = "Raju";
    str[0] = 'K';

    printf("%s\n", str);

    return 0;
}