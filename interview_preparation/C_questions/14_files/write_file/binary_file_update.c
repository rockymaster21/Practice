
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

    struct Employee temp;

    // Create binary file
    fp = fopen("employee.dat", "wb");

    if (fp == NULL)
        return 1;

    fwrite(emp, sizeof(struct Employee), 3, fp);

    fclose(fp);

    // Open existing file for reading and writing
    fp = fopen("employee.dat", "r+b");

    if (fp == NULL)
        return 1;

    // Move to second employee record
    fseek(fp, sizeof(struct Employee) * 1, SEEK_SET);

    // Read second employee
    if (fread(&temp, sizeof(struct Employee), 1, fp) != 1)
    {
        fclose(fp);
        return 1;
    }

    // Update salary
    temp.salary = 65000;

    // Move back to the beginning of second record
    fseek(fp, -(long)sizeof(struct Employee), SEEK_CUR);

    // Write updated employee
    if (fwrite(&temp, sizeof(struct Employee), 1, fp) != 1)
    {
        fclose(fp);
        return 1;
    }

    fclose(fp);

    // Display updated records
    fp = fopen("employee.dat", "rb");

    if (fp == NULL)
        return 1;

    printf("Updated employee records:\n");

    while (fread(&temp, sizeof(struct Employee), 1, fp) == 1)
    {
        printf("%d %s %.2f\n",
               temp.id, temp.name, temp.salary);
    }

    fclose(fp);

    return 0;
}
