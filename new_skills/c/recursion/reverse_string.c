#include <stdio.h>
#include <string.h>

void reverse_str(char *str, int start, int end)
{
    if(start >= end)
            return;

    char tmp = str[start];
    str[start] = str[end];
    str[end]  = tmp;
    reverse_str(str, start + 1, end - 1);
}

int main()
{
    char str[] = "ArjunGoud143";
    reverse_str(str, 0 ,strlen(str) - 1);
    printf("reversed string : %s\n", str);

    return 0;
}