#include <stdio.h>

void print_byte(int *p)
{
    char *a =(char*)p;
    printf("value : %d - %p\n",*a,a);
    printf("value : %d - %p\n",*a+1,(a+1));
    printf("value : %d - %p\n",*a+2,(a+2));

    return;
}
int main(void)
{
    int  a = 5467392;
    print_byte(&a);
}    
