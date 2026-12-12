#include <stdio.h>

void openFile(FILE **fp)
{
    *fp = fopen("data.txt", "w");
    if (*fp == NULL)
    {
        perror("File open failed");
        return;
    }
}

int main()
{
    FILE *fp = NULL;
    
    openFile(&fp);

    if (fp != NULL)
    {
        fprintf(fp, "Hello world\n");

        fclose(fp);
    } 

    return 0;
}
