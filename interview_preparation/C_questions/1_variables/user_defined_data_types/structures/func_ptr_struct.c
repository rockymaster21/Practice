#include <stdio.h>

typedef struct student
{
    int func_id;
    void (*fp)(void); // function pointer
}student_t;

void print(void)
{
    printf("Hello! from function\n");
}

int main()
{
    student_t stu1 = 
    {
        .func_id = 1287,
        .fp = print,
    };

    stu1.fp(); // call the function pointer
    printf("function ID : %d\n", stu1.func_id);
    
    return 0;
}