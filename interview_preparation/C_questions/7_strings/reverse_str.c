/* Write a C program to reverse a string */
#include <stdio.h>
#include <string.h>

// #define CASE1
#define CASE3

#if defined(CASE1)
int main(int argc, char* argv[])
{
    char* str = "Mallikharjun Goud warrier";
    int length = strlen(str);
    char rev[length + 1];           // +1 for '\0'

    int count = 0;
    for(int i = length-1; i >= 0; i--)
    {
        rev[count] = str[i];
        count++;
    }
    rev[count] = '\0';              // at end of string
    printf("revered string: %s\n",rev);

    return 0;
}
#endif

#if defined(CASE2)
static void reverse_str(const char* str, char* rev_str)
{
    int count = 0;
    for (int i = strlen(str) - 1; i >= 0; i--)
    {
        rev_str[count] = str[i];
        count++;
    }
    rev_str[count] = '\0';
}

int main()
{
    const char *str = "Mallikharjun Goud is Good Person";
    // char *rev_str;                // its an wrong method, pointer doesn't pointing to any memory
    char rev_str[strlen(str)+1];  // here allocated memory using an static array

    reverse_str(str, rev_str);

    printf("Original : %s\n", str);
    printf("Reversed : %s\n", rev_str);

    return 0;
}
#endif

#if defined(CASE3)
static void reverse_str(const char* str, char* rev_str)
{
    int length = strlen(str);
    for (int i = 0; i < length; i++)
    {
        rev_str[i] = str[length - 1 - i];
    }
    rev_str[length] = '\0';
}

int main()
{
    const char* str = "Mallikharjun Goud is Good Person";
    int length = strlen(str);
    char rev_str[length + 1];

    reverse_str(str, rev_str);

    printf("Original string: %s\n", str);
    printf("Reversed string: %s\n", rev_str);

    return 0;
}
#endif
