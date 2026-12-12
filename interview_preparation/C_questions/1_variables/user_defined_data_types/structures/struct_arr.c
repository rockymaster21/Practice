#include <stdio.h>
#include <string.h>

typedef struct
{
    char     name[25];
    int      RollNO;
    float    marks[5];
}Student_t;

char names[3][30] = {
    "Arjun",
    "Liyansh",
    "Sathya"
};

char langu[6][30] = {
    "Telugu",
    "Hindi",
    "English",
    "Maths",
    "Science",
    "Social",
};

int main()
{
    Student_t stu[100];

    for (int i = 0; i < 100; i++)
    {
        strcpy(stu[i].name, names[i%3]);
        stu[i].RollNO = i + 10;
        for (int j = 0; j < 5; j++)
        {
            stu[i].marks[j] = 35 + (i % 65);
        }
    }


    for (int i = 0; i < 100; i++)
    {
        printf("Name: %s\nRoll Number: %d\n",stu[i].name,stu[i].RollNO);
        for (int j = 0; j < 5; j++)
        {
            printf("%s : %.2f\n",langu[j%6], stu[i].marks[j]);
        }
        printf("\n\n");
    }
    return 0;
}