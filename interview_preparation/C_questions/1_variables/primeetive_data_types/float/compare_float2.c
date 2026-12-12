#include <stdio.h>

int main()
{
    printf("%d\n", 0.1f + 0.2f == 0.3f);

    float f = 0.1f;
    float f1 = -0.1f;

    printf("%d\n", f == 0.1f);

    f = 1.2f;

    if (f == 1.2f)
    {
        printf("%f\n", f);
    } else {
        printf("float value not matched\n");
    }

    if ((0.1f + 0.2f) == 0.3f) 
    {
        printf("%f\n", 0.3f);
    } else {
        printf("float value not matched\n");
    }

    //negative float value comparision
    if (f1 == -0.1f)
    {
        printf("Entered condition into Negative float value comparision\n");
    }
    else{
        printf("Negative float comparision failed\n");
    }

    return 0;
}
