#include <stdio.h>

// declarations works
int a = 10;
int b = 20;
int c;

struct classes {
    // static int var;     // its give the error
    int var;
};

// assignments operaions doesn't work
// c = 30; // it is also wrong

// c = a + b; // X wrong

int main() {
    static struct classes var;
	// printf(“%d\n”,c);
    return 0;
}
