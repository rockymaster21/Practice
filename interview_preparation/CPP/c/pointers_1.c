#include <stdio.h>

void Increament(int *p)
{
    *p = *p + 1;
    printf("addr in increamented func %p - %d\n",p,*p);
}
int main(void)
{
    int a = 10;
    Increament(&a);
    printf("Addr in main func %p - %d\n",&a,a);
}