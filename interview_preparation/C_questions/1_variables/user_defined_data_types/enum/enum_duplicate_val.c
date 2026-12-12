#include <stdio.h>

enum error
{
    SUCCESS =  0,
    FAILURE =  1,
    TIMEOUT =  1,
    INVALID =  2
};

int main()
{
    printf("%d %d %d %d\n", 
        SUCCESS, FAILURE, TIMEOUT, INVALID);
    return 0;
}