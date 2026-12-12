#include <stdio.h>
#include <stdarg.h>

void display(int count, ...) {
    va_list args;
    va_start(args, count);

    int number = va_arg(args, int);
    double value = va_arg(args, double);
    const char *text = va_arg(args, const char *);

    printf("%d\n", number);
    printf("%f\n", value);
    printf("%s\n", text);

    va_end(args);
}

int main()
{
    display(3, 23,3.14, "Embedded C");
    return 0;
}