#include <stdio.h>
#include <math.h>
#include <string.h>

/* any to integer */
// int my_atoi(char s[])
// {
//     int val = 0;
//     int j = 0;
//     for (int i = strlen(s) - 1; i >= 0; i--) {
//         val += pow(10, j++) * (s[i] - '0');
//         printf("%d\n", val);
//     }
//     return val;
// }

 int my_atoi(char s[])
 {
    int i, n;
    n = 0;
    for (i = 0; s[i] >= '0' && s[i] <= '9'; ++i)
        n = 10 * n + (s[i] - '0');
    return n;
 } 


int main()
{
    char str[] = "1234000";
    printf("given string %s is %d\n", str, my_atoi(str));

    return 0;
}