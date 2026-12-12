#include <stdio.h>

int main()
{
    int x = 1;

    if (x == 1) {
        x = 6;
        printf("%d\n", x);
    }
    else if(x == 6) {
        x = 9;
        printf("%d\n", x);
    }
    else if(x == 9) {
        printf("%d\n", x);
        x = 0;
    }
    else{
        printf("default\n");
    }
    
    return 0;
}