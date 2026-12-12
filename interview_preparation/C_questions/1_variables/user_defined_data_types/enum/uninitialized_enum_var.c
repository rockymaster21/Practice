#include <stdio.h>

enum status
{
    OFF,
    ON
};

int main()
{
    enum status s;

    printf("%d\n", s);
    
    return 0;
}