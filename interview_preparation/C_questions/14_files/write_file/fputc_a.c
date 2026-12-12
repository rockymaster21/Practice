#include <stdio.h>

int main()
{
    FILE *fp = fopen("employee.txt", "a");
    if (fp == NULL)
    {
        printf("Failed to open file\n");
        return 0;
    }

    char ch[] = "I am the King!\nI am the Hero and Dog is very smart\n";
    int i = 0;

    while(ch[i] != '\0')
    {
        fputc(ch[i], fp);
        i++;
    }

    fclose(fp);

    return 0;
}