#include <stdio.h>
#include <string.h>

int str_palindrome(char *str, int start, int end)
{
    while (start < end)
    {
        if (str[start] != str[end])
        {
            return 0;
        }

        start++;
        end--;
    }

    return 1;
}

int main()
{
    char str[] = "madam";

    int start = 0;
    int end   = strlen(str) - 1;

    if (str_palindrome(str, start, end))
        printf("Palindrome\n");
    else
        printf("Not a palindrome\n");

    return 0;
}