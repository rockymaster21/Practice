/***
 * Orphan process: parent process completed the task before completing the child process.
 * child process is handled by another process or systemd process
 */

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{
    pid_t pid = fork();
    
    if (pid < 0) 
    {
        perror("fork failed");
        return 1;
    }

    if (pid == 0)
    {
        printf("child process\n");
        sleep(3);
        printf("child process completed!\n");
        exit(0);
    } 
    else 
    {
        printf("parent process\n");
    }

    return 0;
}

