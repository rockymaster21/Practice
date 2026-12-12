#include <stdio.h>

void fun(int n)
{
    if (n == 0)
        return;

    for (int i = 1; i <= n; i++) {
        printf("%d ", i);
    }
    printf("\n");

    fun(n - 1);
}

int main()
{
    fun(4);
}