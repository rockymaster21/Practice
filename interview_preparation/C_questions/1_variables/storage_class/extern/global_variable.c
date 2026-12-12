#include <stdio.h>

/* global variable */
int g_var;      // default intialized to zero(0)

/* function to check the global variable */
void func2inc(void)
{
    g_var++;
}

void func2dec(void)
{
    g_var -= 1;
}

int main()
{
    // int g_var = 190;    // if local variable also same name of
                           // global then local variable only work

    for(int i = 0; i < 13; i++)
    {
        /* function calling */
        func2inc();

        if (i%2 == 0) {
            /* function calling if even */
            func2dec();
        }
        /* checking g_var value in the for loop at end of the loop */
        if (i == 9)
        {
            // printf("The value of global variable: %d\n",g_var);  // here also printing local
                                                                         // variable only
        }
    }
    printf("The value of global variable: %d\n",g_var);

    return 0;
}