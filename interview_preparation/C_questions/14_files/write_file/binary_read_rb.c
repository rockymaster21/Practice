
#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary;
};

int main()
{
    FILE *fp;

    struct Employee emp[3];

    fp = fopen("employee.dat", "rb");

    if (fp == NULL)
        return 1;

    size_t count = fread(emp,
                         sizeof(struct Employee),
                         3, fp);

    for (size_t i = 0; i < count; i++)
    {
        printf("\nEmployee ID: %d\n", emp[i].id);
        printf("Name: %s\n", emp[i].name);
        printf("Salary: %.2f\n", emp[i].salary);
    }

    fclose(fp);

    return 0;
}
