#include <stdio.h>

int main()
{
    FILE *fp = fopen("data.txt", "r+b");
    if (fp == NULL)
    {
        perror("Failed to open file");
        return -1;
    }

    fseek(fp, 5, SEEK_SET);

    fputc('X', fp);

    fclose(fp);

    return 0;
}