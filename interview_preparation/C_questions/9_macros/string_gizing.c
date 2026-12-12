#include <stdio.h>

/**
 *   #	Converts a macro argument into a string literal	   STRINGIFY(hello) → "hello"
 *   ##	Pastes two tokens together
 * 
 */
#define STR(x)  #x 


int main()
{
    int n = 90;
    float v = 1234.4567;

    printf("%d : %s : %s\n", n, STR(n), STR(1234567890));
    printf("%f : %s : %s\n", v, STR(v), STR(12345.12345));
    return 0;
}