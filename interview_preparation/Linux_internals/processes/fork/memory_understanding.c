/***
 * 
 *  Memory understand
 */

 #include <stdio.h>
 #include <unistd.h>
 #include <stdlib.h>

// Global variables
int g_var = 100;                // initialized global variable
int g_var_uninit;               // uninitialize global variable
const int g_var_init = 200;     // Read only memory

 int main()
 {
    pid_t pid = fork();
    
    if (pid < 0)
    {
        perror("fork failure");
        exit (EXIT_FAILURE);
    }

    if (pid == 0)
    {
        printf("child process\n");
        g_var = 200;
        g_var_uninit = 500;
        printf("CH : initialized variable : %d %p\n", g_var, &g_var);
        printf("CH : initialized read only variable : %d %p\n", g_var_init, &g_var_init);
        printf("CH : uninitialized variable : %d %p\n", g_var_uninit, &g_var_uninit);
    } 
    else 
    {
        printf("parent process\n");
        printf("PP : initialized variable : %d\n", g_var);
        printf("PP : initialized read only variable : %d\n", g_var_init);
        printf("PP : uninitialized variable : %d\n", g_var_uninit);
        g_var = 300;
        g_var_uninit = 700;
        printf("PP : initialized variable : %d  %p\n", g_var, &g_var);
        printf("PP : initialized read only variable : %d %p\n", g_var_init, &g_var_init);
        printf("PP : uninitialized variable : %d  %p\n", g_var_uninit,&g_var_uninit);
    }

    return 0;
 }
 