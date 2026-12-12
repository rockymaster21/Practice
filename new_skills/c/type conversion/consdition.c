#include <stdio.h>


int main()
{
    int a = 50, b= 10;

    if (a > b) {
        if (a > 100)
            b = 20;
        if (a < 100)
            b = 50;
    } 
    else if (a == b) {
        printf("hi");
    } else {
        printf("hey");
    }

    if (a == b) {
        printf("I am king\n");
    }
}