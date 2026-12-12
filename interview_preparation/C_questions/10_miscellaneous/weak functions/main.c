#include <stdio.h>

// __attribute__((weak)) void display(void)
// {
//     printf("weak function\n");
//     return;
// }

void display (void) {
    printf("strong Application\n");
}

int main () {
    display();

    return 0;
}