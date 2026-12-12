#include <stdio.h>


void func(FILE *fp)
{
    int id = 401;
    char name[] = "Liyansh vardhan";
    float salary  = 2345000;

    fprintf(fp, "ID      : %d\n", id);
    fprintf(fp, "Name    : %s\n", name);
    fprintf(fp, "Salary  : %.2f\n", salary);
}

int main()
{
    FILE *fp = fopen("employee.txt", "a+");
    if (fp == NULL)
    {
        perror("Failed to open file");
        return -1;
    }

    func(fp);

    rewind(fp);
    char buffer[100];
    printf("Readign file content:\n");
    while (fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        printf("%s", buffer);
    }

    fclose(fp);

    return 0;
}