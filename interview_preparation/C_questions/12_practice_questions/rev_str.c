#include <stdio.h>
#include <string.h>

/***
 *  normal string reversal
 */
void string_rev(char *str)
{
    int left_idx = 0;
    int right_idx = strlen(str) - 1;

    while (left_idx < right_idx)
    {
        char temp       = str[left_idx];
        str[left_idx]   = str[right_idx];
        str[right_idx]  = temp;

        left_idx++;
        right_idx--;
    }
}

/***
 *  without using the loops
 */
void string_rev_1(char *str)
{
    int left_idx = 0;
    int right_idx = strlen(str) - 1;

loop:

    if (left_idx < right_idx)
    {
        char temp       = str[left_idx];
        str[left_idx]   = str[right_idx];
        str[right_idx]  = temp;
        
        left_idx++;
        right_idx--;

        goto loop;
    }
}

/***
 *  without using the loops, using recursions
 */
void string_rev_2(char *str, int left_idx, int right_idx)
{
    if (left_idx >= right_idx) return;

    char temp       = str[left_idx];
    str[left_idx]   = str[right_idx];
    str[right_idx]  = temp;

    string_rev_2(str, (left_idx + 1), (right_idx - 1));
}

/***
 *  using pointers
 */
void string_rev_3(char *str)
{
    char *left_idx;
    char *right_idx;

    left_idx  = str;                    // staring address
    right_idx = str + strlen(str) - 1;  // last character address

    while (left_idx < right_idx)
    {
        char temp    = *left_idx;
        *left_idx    = *right_idx;
        *right_idx   = temp;

        left_idx++;
        right_idx--;
    }
}

int main(void)
{
    char str1[] = "Embedded";
    char str2[] = "Embedded";
    char str3[] = "Embedded";
    char str4[] = "Embedded";

    // 1. Normal string reversal using while loop
    string_rev(str1);
    printf("Normal reversal:       %s\n", str1);

    // 2. String reversal using goto
    string_rev_1(str2);
    printf("Using goto:            %s\n", str2);

    // 3. String reversal using recursion
    string_rev_2(str3, 0, (int)strlen(str3) - 1);
    printf("Using recursion:       %s\n", str3);

    // 4. String reversal using pointers
    string_rev_3(str4);
    printf("Using pointers:        %s\n", str4);

    return 0;
}
