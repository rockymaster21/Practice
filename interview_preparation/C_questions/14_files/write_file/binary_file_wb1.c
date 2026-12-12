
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

    struct Employee emp[3] =
    {
        {101, "Rahul", 45000},
        {102, "Kiran", 50000},
        {103, "Arjun", 55000}
    };

    fp = fopen("employee.dat", "wb");

    if (fp == NULL)
        return 1;

    size_t count = fwrite(emp,
                          sizeof(struct Employee),
                          3, fp);

    printf("Records written: %zu\n", count);

    fclose(fp);

    return 0;
}
