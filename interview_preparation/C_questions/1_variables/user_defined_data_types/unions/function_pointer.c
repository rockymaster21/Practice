
#include <stdio.h>

typedef union
{
    void (*add)(int, int);
    void (*sub)(int, int);

} FunctionPtr_t;

void Addition(int a, int b)
{
    printf("Addition: %d\n", a + b);
}

void Subtraction(int a, int b)
{
    printf("Subtraction: %d\n", a - b);
}

int main()
{
    FunctionPtr_t func;

    func.add = Addition;
    func.add(10, 5);

    func.sub = Subtraction;
    func.sub(10, 5);

    return 0;
}
