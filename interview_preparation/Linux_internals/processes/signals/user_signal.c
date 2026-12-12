#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>


void signal_handler(int sig)
{
    printf("Child received SIGUSR1\n");
}

int main()
{
    pid_t pid;
    pid = fork();

    if (pid == 0)
    {
        // child process
        signal(SIGUSR1, signal_handler);

        printf("Child waiting for signal...\n");

        while (1)
        {
            pause();
        }
    }
    else if (pid > 0)
    {
        //parent process
        sleep(2);

        printf("Parent sending SIGUSR1 to child\n");

        kill (pid, SIGUSR1);
        sleep(3);
        kill(pid, SIGTERM);

        wait(NULL);
        printf("Child terminated\n");
    }

    return 0;
}

/*
Here:
- fork() creates the child.
- signal() registers the child's signal handler.
- pause() waits for a signal.
- kill() sends the signal.
- SIGUSR1 notifies the child.
- SIGTERM requests child termination.
- wait() collects the child's termination status.
*/