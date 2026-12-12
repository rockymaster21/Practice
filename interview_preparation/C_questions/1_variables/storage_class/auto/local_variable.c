/**
 *  Local variables are only usable within the scope in which they are declared,
 *  It avoids naming conflicts and maintains code organization.
 *  Local variables are useful for storing temporary data that is only required within a particular
 *  function or block of code.
 *  Local variables provide more security we can wrap the variables in a code block or function to
 *  limit access of those variables to that scope only.
 *
 */
#include <stdio.h>

void func()
{
    int local_var = 25;
    printf("the local variable is %d\n", local_var);
}

int main(int argc, char *argv[])
{
    int local_var = 20;
    func();

    {
        int local_var = 38;         /* same local varibale declared above */

        {
            int local_var  = 40;
            printf("local scope variable: %d\n",local_var);
        }

        printf("local scope variable: %d\n",local_var);
    }

    printf("local variable: %d\n", local_var);

    return 0;
}
