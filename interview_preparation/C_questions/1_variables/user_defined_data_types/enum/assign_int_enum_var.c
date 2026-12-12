#include <stdio.h>

enum state{
    OFF,  // it is start from -> 0
    ON    // 1
};

int main()
{
    enum state s = 10;

    printf("%d\n", s);

    // OFF = 10;   X   it gives an error

    return 0;
}