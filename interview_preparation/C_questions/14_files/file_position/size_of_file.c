#include <stdio.h>

int main()
{
    long int size;

    FILE *fp = fopen("data.txt", "rb");
    if (fp == NULL) {
        printf("File opening failed\n");
        return 1;
    }

    fseek(fp, 0, SEEK_END);
    size   = ftell(fp);

    if (size == -1L)
    {
        printf("Unable to find file size\n");
        fclose(fp);
        return 1;
    }

    printf("File size  = %ld bytes\n", size);

    fclose(fp);
    
    return 0;
}