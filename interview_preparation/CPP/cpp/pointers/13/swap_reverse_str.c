#include <stdio.h>
#include <string.h>

int main()
{
    char name[] = {"Mallikharjun"};
    int str_len = strlen(name);

    int start = 0;
    int end = str_len - 1;

    while(start < end)
    {
        char tmp     = name[start];
        name[start]  = name[end];
        name[end]    = tmp; 

        start++;
        end--;
    }
    printf("-------------------\n");
    printf("Reversed string: %s\n", name);
    printf("-------------------\n");

    return 0;
}