#include <stdio.h>

int main()
{
    float x = 12.1;
    float y = 12.12;
    float z = -12.12;

    if (x < y) {
        printf("yes\n");
    } else {
        printf("no\n");
    }

    if (x) {
        printf("float also entered into the conditon\n");
    }

    if (-1) {
        printf("-1 entered into the conditon\n");
    }

    if (z) {
        printf("Negative float value entered into the conditon\n");
    }

    return 0;
}