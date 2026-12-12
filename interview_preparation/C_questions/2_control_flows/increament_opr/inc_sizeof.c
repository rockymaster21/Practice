#include <stdio.h>

int main()
{
    int i = 5;
    int n = sizeof(i++); // in this function i++ is not updated

    printf("%d\n", i);   // output : 5  only

    return 0;
}