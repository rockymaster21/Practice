#include <stdio.h>

void func(int var) {

    if (var == 0)
            return;
    printf("%d ", var);
    func(var - 1);
}

int main()
{
    func(5);
    return 0;
}