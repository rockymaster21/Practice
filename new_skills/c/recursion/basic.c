#include <stdio.h>

void func(int var)
{
    if (var == 0)
             return;
    
    func(var - 1);
    printf("%d ", var);
}

int main()
{
    func(5);
    return 0;
}