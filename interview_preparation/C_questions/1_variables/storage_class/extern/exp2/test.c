#include <stdio.h>

extern int x; // it works

extern int xy; // 
extern int xy; //  it works

// int xy = 100;   // multiple defination error

int main()
{
    // extern int x; // you get an error
    int x = 10;

    printf("%d\n", x);
    printf("%d\n", xy);
    return 0;
}