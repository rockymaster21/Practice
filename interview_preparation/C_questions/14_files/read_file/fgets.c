#include <stdio.h>

int main()
{
    FILE *fp;

    char buffer[100];

    fp = fopen("employee.txt", "r");
    if(fp == NULL)
    {
        perror("Failed to open file\n");
        return -1;
    }

    while(fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        printf("%s", buffer);
    }

    fclose(fp);

    return 0;
}