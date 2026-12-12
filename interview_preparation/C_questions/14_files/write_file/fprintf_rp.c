#include <stdio.h>

int main()
{
    FILE *fp;

    int id          = 201;
    char name[]     = "Sathya";
    float salary    = 57000.87;

    fp = fopen("employee.txt", "r+");
    if (fp == NULL)
    {
        printf("Failed to open file\n");
        return -1;
    }

    printf("Reading file content\n");
    char buffer[100];

    while(fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        printf("%s", buffer);
    }

    fprintf(fp, "ID      : %d\n", id);
    fprintf(fp, "Name    : %s\n", name);
    fprintf(fp, "Salary  : %.2f\n", salary);

    rewind(fp); // move pointer to the beginning of file

    printf("Reading file content\n");

    while(fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        printf("%s", buffer);
    }
    
    return 0;
}