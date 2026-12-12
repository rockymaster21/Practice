#include <stdio.h>

int main()
{
    printf("%d\n", 0.1 + 0.2 == 0.3);
    float f = 0.1;
    printf("%d\n", f == 0.1);

    f = 1.2;

    if (f == 1.2)
    {
        printf("%d\n", f);
    } else {
        printf("float value not matched\n");
    }

    if ((0.1 + 0.2) == 0.3) 
    {
        printf("%d\n", 0.3);
    } else {
        printf("float value not matched\n");
    }

    return 0;
}