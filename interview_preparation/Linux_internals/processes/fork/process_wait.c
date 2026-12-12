
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>     // fork()
#include <sys/wait.h>   // For wait() and waitpid()


/******************
 *      Main
 ******************/
int main()
{
    pid_t pid;
    int status;

    pid = fork();

    if (pid < 0)
    {
        perror("fork");
        exit(EXIT_FAILURE);
    }

    if (pid == 0)
    {
        printf("Child process executing\n");
        sleep(3);
     
        printf("Child process terminating\n");
        exit(10);           // Terminate the child process 
        // return 10;       // It is also used to terminate the process
    }
    else
    {
        printf("Parent waiting for child\n");

        wait(&status);

        printf("Parent: Child terminated\n");

        if (WIFEXITED(status)) 
        {
            printf("Child exit status: %d\n",
                   WEXITSTATUS(status)); 
        }
    }

    return 0;
}
