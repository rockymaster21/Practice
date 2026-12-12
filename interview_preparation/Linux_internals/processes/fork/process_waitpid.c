/****
 * Syntax: 
 *   pid_t waitpid(pid_t pid, int *status, int options);

 * Explanation of arguments:
 * Argument	            Description
 * -------------------------------------
 * pid	            Specifies which child process to wait for
 * status	        Stores the child's termination status
 * options	        Controls waiting behavior
 * 
 * The pid argument has four important cases:
 *  pid value	        Meaning
 * -----------------------------------------
 *  pid > 0	        Wait for the specific child whose PID matches
 *  pid == -1	    Wait for any child (similar to wait())
 *  pid == 0	    Wait for any child in the same process group
 *  pid < -1	    Wait for any child in process group -pid
 * 
 * Option	        Description
 * ---------------------------------
 *  0	            Blocking wait until a matching child terminates
 *  WNOHANG	        Non-blocking wait; does not wait if no child has changed state
 *  WUNTRACED	    Also reports children that have stopped (not terminated)
 *  WCONTINUED	    Also reports children that have resumed execution after being stopped
 * 
 */
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>

int main()
{
    pid_t pid1, pid2;
    int status;

    pid1 = fork();

    if (pid1 == 0)
    {
        printf("Child 1 executin\n");
        sleep(5);
        printf("Child 1 terminating\n");
        exit(10);
    }

    pid2 = fork();

    if (pid2 == 0)
    {
        printf("Child 2 executing\n");
        sleep(2);
        printf("child 2 terminating\n");
        exit(20);
    }

    // Wait for specifically for the child 1
    waitpid(pid1, &status, 0);

    printf("Parent collected Child 1 status\n");

    if (WIFEXITED(status))
    {
        printf("Child 1 exit status is : %d\n", WEXITSTATUS(status));
    }

    // wait specifically for the child 2
    waitpid(pid2, &status, 0);

    if (WIFEXITED(status)) {
        printf("Child 2 exit status: %d\n", WEXITSTATUS(status));
    }

    return 0;
}

