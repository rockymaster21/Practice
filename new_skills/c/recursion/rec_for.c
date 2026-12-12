#include <stdio.h>

void fun(int n)
{
    if (n <= 0)
        return;

    printf("A%d ", n);

    for (int i = 0; i < 2; i++)
    {
        printf("B%d ", i);
        fun(n - 1);
    }

    printf("C%d ", n);
}

int main()
{
    fun(2);
}
