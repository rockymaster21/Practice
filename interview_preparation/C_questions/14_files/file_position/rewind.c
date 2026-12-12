#include <stdio.h>

int main()
{
    FILE *fp = fopen("data.txt", "r");

    if (fp == NULL)
        return 1;

    printf("%c\n", fgetc(fp));  // H
    printf("%c\n", fgetc(fp));  // E
    printf("%c\n", fgetc(fp));  // L

    rewind(fp);

    printf("%c\n", fgetc(fp));  // H

    fclose(fp);

    return 0;
}