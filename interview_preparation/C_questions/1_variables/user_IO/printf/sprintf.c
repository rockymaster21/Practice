#include <stdio.h>

int main()
{
    char buf[50];
    
    int a = 100;
    
    sprintf(buf, "Value = %d", a);
    
    printf("%s\n", buf);
    
    return 0;
}
