#include <stdio.h>

struct Student
{
    int     id;
    char    name[20];
    float   marks;
};

int main()
{
    FILE *fp;

    struct Student s = {
        101,
        "Arjun",
        85.5
    };

    fp = fopen("employee.dat", "wb");
    if (fp == NULL)
    {
        perror("Failed to open file");
        return -1;
    }

    fwrite(&s, sizeof(struct Student), 1, fp);

    fclose(fp);

    return 0;
}