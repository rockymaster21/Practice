#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>


/********************
 *       Main
 ********************/
int main()
{
    pid_t pid;
    pid_t ret;
    int status;

    // Create child process
    pid = fork();

    if (pid < 0) {
        perror("fork failure");
        exit(EXIT_FAILURE);
    }

    if (pid == 0)
    {
        // Child process
        printf("Child process started.\nPID : %d\n", getpid());
        sleep(10);

        printf("Child process completed!\n");
        exit(25);
    }
    else
    {
        // Parent process
        printf("Parent process started. PID : %d\n", getpid());

        // Non-blocking parent process
        while (1)
        {   
            ret = waitpid(pid, &status, WNOHANG);

            if (ret == 0)
            {
                printf("Parent: Child is still running\n");

                // Parent performs other work
                printf("Parent: Performing other work...\n");

                sleep(2);
            }
            else if (ret > 0)
            {
                printf("Parent: Child has terminated\n");

                if (WIFEXITED(status))
                {
                    printf("Child exit status: %d\n", WEXITSTATUS(status));
                }

                break;
            }
            else
            {
                perror("waitpid failed");
                break;
            }
        }
    }
    return 0;
}