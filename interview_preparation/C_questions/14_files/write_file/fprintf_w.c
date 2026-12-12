#include <stdio.h>

int main()
{
    FILE *fp;

    int id          = 101;
    char name[]     = "Mallikharjun";
    float salary    = 45000.504;

    fp = fopen("employee.txt", "w");
    if (fp == NULL)
    {
        printf("File opening failed\n");
        return 1;
    }

    fprintf(fp, "ID     : %d\n", id);
    fprintf(fp, "Name   : %s\n", name);
    fprintf(fp, "salary:: %.2f\n", salary);
    
    return 0;
}
