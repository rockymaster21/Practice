#include <stdio.h>
#include <string.h>

typedef struct marks
{
    float telugu;
    float English;
    float maths;
}marks_t;

typedef struct student
{
    char    name[25];
    int     ro_num;
    marks_t marks;
}student_t;

int main()
{
    student_t stu1; 
    
    student_t *stu_ptr = &stu1;

    strcpy(stu_ptr->name, "Mallikharjun");
    stu_ptr->ro_num        = 21;
    stu_ptr->marks.telugu  = 75.98;
    stu_ptr->marks.English = 65.09; 
    stu_ptr->marks.maths   = 89.25;

    printf("\n");
    printf("Name          : %s\n", stu_ptr->name);
    printf("Roll Number   : %d\n", stu_ptr->ro_num);
    printf("Telugu marks  : %.2f\n", stu_ptr->marks.telugu);
    printf("English marks : %.2f\n", stu_ptr->marks.English);
    printf("Maths marks   : %.2f\n", stu_ptr->marks.maths);

    return 0;
}