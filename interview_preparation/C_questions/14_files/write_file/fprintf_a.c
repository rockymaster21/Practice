#include <stdio.h>

int main()
{
    FILE* fp;

    int id       = 301;
    char name[]  = "ARUNA";
    float salary = 60000.36;
    char buffer[100];

    fp = fopen("employee.txt", "a");
    if (fp == NULL)
    {
        printf("Failed to open file\n");
        return -1;
    }
#if 0   // it is not possibel to read the content
    rewind(fp);

    printf("Reading file content: \n");
    while(fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        printf("%s\n", buffer);
    }
#endif    
    fprintf(fp, "ID       : %d\n", id);
    fprintf(fp, "Name     : %s\n", name);
    fprintf(fp, "Salary   : %.2f\n", salary);

#if 0 // it is not possible to read the content in append mode
    rewind(fp);

    printf("Reading file content: \n");
    while(fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        printf("%s\n", buffer);
    }
#endif
    fclose(fp);

    return 0;
}