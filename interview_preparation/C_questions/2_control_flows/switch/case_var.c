#include <stdio.h>

int main()
{
    int x = 10;
    int y = 10;
    
    switch(x) {
        case y: printf("Hello");  // error
    }
    
    return 0;
}

