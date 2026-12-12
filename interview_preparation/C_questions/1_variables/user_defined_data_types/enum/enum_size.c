#include <stdio.h>

enum status
{
    IDLE,
    RUNNING,
    ERROR
};

int main()
{
    enum status s = 258222111;

    printf("%d\n", s);
    
    printf("%zu\n", sizeof(enum status));

    return 0;
}