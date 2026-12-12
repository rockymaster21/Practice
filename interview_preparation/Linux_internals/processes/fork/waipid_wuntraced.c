/****
 * Meaning: In addition to reporting terminated children, waitpid() 
 * also reports children that have stopped.
 * 
 * A process can be stopped using SIGSTOP.
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>

int main()
{
    pid_t   pid;
    int     status;

    pid = fork();
    if (pid == 0) {
        printf("Child running. PID = %d\n", getpid());

        sleep(2);

        raise(SIGSTOP);
        printf("Child resume\n");

        exit(0);
    }
    else
    {
        waitpid(pid, &status, WUNTRACED);

        if (WIFSTOPPED(status)) // Checks whether child stopped
        {
            printf("Child stopped by signal %d\n", WSTOPSIG(status)); // Returns the signal that stopped the child

            kill(pid,SIGCONT);

            waitpid(pid, &status, 0);
            printf("Child terminated\n");
        }
    }

    return 0;
}

