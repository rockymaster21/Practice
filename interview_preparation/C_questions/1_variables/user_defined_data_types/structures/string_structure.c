#include <stdio.h>
#include <string.h>

struct Test
{
    int     a;
    float   b;
    char    c;
    int     *ptr;
    char    cptr[20];        // it will allocate the 20 bytes of memory
    char    *cptr1;        // it will allocate the 20 bytes of memory
};

int main(void)
{
    struct Test obj = {0};

    obj.a = 12;
    obj.b = 12.12456f;
    obj.c = 'M';

    obj.ptr = &obj.a;

    char name[] = "Mallikharjun"; // it will allocate the 12 bytes of memory

    strcpy(obj.cptr, name); // copy the name to structure memory

    printf("a = %d\n", obj.a);
    printf("b = %f\n", obj.b);
    printf("c = %c\n", obj.c);
    
    strcpy(obj.cptr1, name); // copy the name to structure memory,{ gives an error

    printf("ptr value = %d\n", *obj.ptr);
    printf("String = %s\n", obj.cptr);
    printf("String = %c\n", *obj.cptr1);

    return 0;
}