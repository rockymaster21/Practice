#include <stdio.h>

struct Student
{
    int id;
    char name[20];
    float salary;
};

int main()
{
    FILE *fp;

    struct Student s;

    fp = fopen("employee.dat", "rb");
    if (fp == NULL)
    {
        perror("Failes to open file");
        return -1;
    }

    if (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        printf("ID = %d\n",s.id);
        printf("Name = %s\n",s.name);
        printf("Salary = %.2f\n",s.salary);
    }

    fclose(fp);
}
