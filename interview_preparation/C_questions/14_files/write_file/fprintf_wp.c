#include <stdio.h>

int main()
{
    FILE *fp;

    int id          = 101;
    char name[]     = "Mallikharjun";
    float salary    = 45000.504;

    fp = fopen("employee.txt", "w+");
    if (fp == NULL)
    {
        printf("File opening failed\n");
        return 1;
    }

    fprintf(fp, "ID     : %d\n", id);
    fprintf(fp, "Name   : %s\n", name);
    fprintf(fp, "salary:: %.2f\n", salary);

    // Move file pointer ti beginning
    rewind(fp);

    //read data from file
    char buffer[100];

    printf("Reading file content:\n");

    while(fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        printf("%s", buffer);
    }

    fclose(fp);

    return 0;
}