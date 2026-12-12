#include <stdio.h>
#include <string.h>

#define PHONE_NO  9505277234ULL   

typedef struct student
{
    char name[25];
    int  roll_no;
    long long unsigned ph_no;
}student_t;


int main()
{
    student_t stu[20];

#if 0
    char names[20][25] = {
        "sri1" , "sri2" , "sri3" , "sri4" , "sri5" , 
        "sri6" , "sri7" , "sri8" , "sri9" , "sri10",
        "sri11", "sri12", "sri13", "sri14", "sri15", 
        "sri16", "sri17", "sri18", "sri19", "sri20",
    };
#endif 

    for (int i = 0; i < 20; i++)
    {
        snprintf(stu[i].name, sizeof(stu[i].name), "sri_%d", i + 1);

        stu[i].roll_no = i + 1;
        stu[i].ph_no = PHONE_NO + (i + 1);
    }
    
#if 0
    for (int i = 0; i < 20; i++)
    {
        strcpy(stu[i].name, names[i]);
        stu[i].roll_no    = i + 1;
        stu[i].ph_no      = PHONE_NO + (i + 1);
    }
#endif

    for (int i = 0; i < 20; i++)
    {
        printf("Student Name : %s\n",     stu[i].name);
        printf("Roll Number  : %d\n",     stu[i].roll_no);
        printf("phone number : %llu\n\n", stu[i].ph_no);
    }

    return 0;

}