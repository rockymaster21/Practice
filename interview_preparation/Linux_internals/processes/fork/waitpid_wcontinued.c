/****
 * Reports when a previously stopped child process resumes execution after receiving SIGCONT.
 */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>

int main()
{
    pid_t pid;
    int status;

    pid = fork();
    if (pid == 0) {
        printf("Child started\n");

        raise(SIGSTOP);
        printf("Child resume\n");
        
        sleep(2);

        exit(0);
    }
    else
    {
        // Wait until child stops
        waitpid(pid, &status, WUNTRACED);

        if (WIFSTOPPED(status))
        {
            printf("Child stopped\n");

            // kill() function send the signal to child
            kill(pid, SIGCONT); // SIGCONT -> signal continue
        }

        // Wait until child resumes
        waitpid(pid, &status, WCONTINUED);

        if (WIFCONTINUED(status))
            printf("Child continued execution\n");

        // wait for termination
        waitpid(pid, &status, 0);

        if (WIFEXITED(status))
            printf("Child exited normally\n");
    }
    
    return 0;
}

