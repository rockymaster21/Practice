/***
 * Important: Why do we use int ch instead of char ch?
 * Because fgetc() returns either an unsigned character value converted to int, or the special value EOF. 
 * An int can represent both.
 */
#include <stdio.h>

int main()
{
    FILE *fp;
    // char ch;
    int ch;

    fp = fopen("employee.txt", "r");
    if (fp == NULL)
    {
        printf("Failed to open file\n");
        return -1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}