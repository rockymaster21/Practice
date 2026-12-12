#include <stdio.h>

int main()
{
    FILE* fp;

    int id       = 301;
    char name[]  = "ARUNA";
    float salary = 60000.36;
    char buffer[100];

    fp = fopen("employee.txt", "a+");
    if (fp == NULL)
    {
        printf("Failed to open file\n");
        return -1;
    }

    rewind(fp);
    
    printf("before write Reading file content: \n");
    while(fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        printf("%s", buffer);
    }
    
    fprintf(fp, "ID       : %d\n", id);
    fprintf(fp, "Name     : %s\n", name);
    fprintf(fp, "Salary   : %.2f\n", salary);

    rewind(fp);

    printf("After write Reading file content: \n");
    while(fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        printf("%s", buffer);
    }

    fclose(fp);

    return 0;
}