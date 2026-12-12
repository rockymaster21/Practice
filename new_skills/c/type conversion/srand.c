#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int i , j ,k ,l, m;
    i = j = k = l = m = 90;
    srand(time(NULL));

    printf("%d\n", rand() % 1000);
    printf("%d\n", rand() % 1000);
    printf("%d\n", rand() % 1000);

    return 0;
}