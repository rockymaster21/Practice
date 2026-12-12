#include <stdio.h>
#include <stdint.h>

void Increament(int a)
{
    a =a + 1;
    printf("Addr of variable increament = %d\n",&a);
}

int main(void)
{
    int a = 10;
    Increament(a);
    printf("Addr of variable in main function = %d\n",a);

}