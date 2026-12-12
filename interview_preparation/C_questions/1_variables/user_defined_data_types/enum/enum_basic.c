#include <stdio.h>

enum status
{
    IDLE,
    RUNNING,
    STOPPED,
    ERROR
};

int main()
{
    enum status s = RUNNING;

    printf("%d\n", s);
    printf("%d\n", IDLE);
    printf("%d\n", STOPPED);
    printf("%d\n", ERROR);

    return 0;
}