#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("employee.txt", "a+");
    if (fp == NULL)
    {
        printf("Failed to open file\n");
        return -1;
    }

    fputc('H', fp);
    fputc('E', fp);
    fputc('L', fp);
    fputc('L', fp);
    fputc('O', fp);
    fputc('\n', fp);

    fclose(fp);
    
    return 0;
}