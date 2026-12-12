#include <stdio.h>

enum state
{
    INIT    = 5,
    READY,
    RUNNING = 10,
    STOPPED,
    ERROR
};

int main()
{
    printf("%d %d %d %d %d\n",
        INIT, READY, RUNNING, STOPPED, ERROR);

    return 0;
}