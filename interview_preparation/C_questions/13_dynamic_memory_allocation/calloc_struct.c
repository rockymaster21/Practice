#include <stdio.h>
#include <stdlib.h>

typedef struct student
{
    int roll_no;
    int marks;
    char grade;
} student_t;

int main()
{
    student_t *stu;

    stu = calloc(3, sizeof(student_t));

    if (stu == NULL)
        return 1;

    for (int i = 0; i < 3; i++)
    {
        printf("Roll: %d Marks: %d Grade: %d\n",
               stu[i].roll_no,
               stu[i].marks,
               stu[i].grade);
    }

    free(stu);

    return 0;
}
