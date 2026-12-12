#include <stdio.h>
#include <string.h>

/*  
    memcpy does not add any null('\0') character at end of the strig
    but strcpy atomatically add the null('\0) char at end of the string
*/
int main()
{
    char str[] = "Hello, world!";
    char buffer[20];

    // Use memcpy to copy the string to the buffer
    memcpy(buffer, str + 7, 6);
    printf("Using memcpy: %s\n", buffer);

    // Use memmove to copy the string to the buffer
    memmove(buffer, str + 7, 6);
    printf("Using memmove: %s\n", buffer);

    return 0;
}