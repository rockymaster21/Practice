#include <stdio.h>


int main(void)
{
    int a=10;
    const int b =20;
    int *p;
    p=&a;
    *p=25;
    printf("value in the a is: %d\n",*p);
    p=&b;
    *p=50;
    printf("value in the b is : %d\n",*p);
}