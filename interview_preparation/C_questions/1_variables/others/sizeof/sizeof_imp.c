#include <stdio.h>

#define SIZEOF_FUNC(type)                       \
        ({                                      \
            type *ptr = 0;                      \
            char *start = (char *)&ptr[0];      \
            char *end   = (char *)&ptr[1];      \
            (size_t)(end - start);              \
        })  
/***
 * Note: Here we can not use the do-while(0) because it not return the any value 
 *       it just execute the multiple instructions into single instruction.
 ***/

#define MY_SIZEOF(var)  \
        ((char *)(&var+1) - (char*)(&var))
        

int main()
{
    char  ch;
    int    a;
    float  b;
    double c;
    
    printf("first sizeof implementation\n---------------\n");
    printf("Size of int    : %zu\n", SIZEOF_FUNC(int));
    printf("Size of char   : %zu\n", SIZEOF_FUNC(char));
    printf("Size of float  : %zu\n", SIZEOF_FUNC(float));
    printf("Size of double : %zu\n", SIZEOF_FUNC(double));
    
    printf("\nsecond sizeof implementation\n---------------\n");
    printf("Size of int    : %zu\n", MY_SIZEOF(a));
    printf("Size of char   : %zu\n", MY_SIZEOF(ch));
    printf("Size of float  : %zu\n", MY_SIZEOF(b));
    printf("Size of double : %zu\n", MY_SIZEOF(c));

    return 0;
}
