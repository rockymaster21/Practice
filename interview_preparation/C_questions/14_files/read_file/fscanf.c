#include <stdio.h>

int main()
{
    FILE *fp;

    int id;
    char name[30];
    float salary;

    fp = fopen("employee.txt", "r");

    if (fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }

    fscanf(fp, "ID: %d\n", &id);
    fscanf(fp, "Name: %29s\n", name);
    fscanf(fp, "Salary: %f", &salary);

    printf("ID = %d\n", id);
    printf("Name = %s\n", name);
    printf("Salary = %.2f\n", salary);

    fclose(fp);

    return 0;
}