#include <stdio.h>

int main()
{
    FILE *fp = fopen("data.txt", "r");
    if (fp == NULL)
        return 1;
    
    printf("Position = %ld\n", ftell(fp));
    fgetc(fp);

    printf("Position = %ld\n", ftell(fp));
    fgetc(fp);
    
    printf("Position = %ld\n", ftell(fp));
    fgetc(fp);

    fclose(fp);
    
    return 0;
}