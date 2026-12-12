#include <stdio.h>

const char names[10][128] = {
    "Arjun\n",
    "Raju\n",
    "Aruna\n",
    "Mallikharjun\n",
    "sathya\n",
    "krithika\n",
    "liyansh\n",
    "candy\n",
    "pullaiah\n",
    "Ankulamma\n"
};

int main()
{
    int idx = 0;
    FILE *fp = fopen("employee.txt", "a+");
    if (fp ==  NULL)
    {
        printf("Failed to open file\n");
        return -1;
    }

    while (idx < 10)
    {
        fputs(names[idx++], fp);
    }

    rewind(fp);

    printf("Reading file content:\n");
    char ch;
    while((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}