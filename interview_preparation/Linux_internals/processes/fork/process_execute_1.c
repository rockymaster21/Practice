#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{   
    printf("Main process\n");
    printf("PID  : %d\n", getpid());
    printf("PPID : %d\n", getppid());

    pid_t pid = fork();

    if (pid < 0) 
        return -1;
    
    if (pid == 0)
    {
        printf("child process\n");
        printf("PID  : %d\n", getpid());
        printf("PPID : %d\n", getppid());
        exit(0); // if it is not there then child control
                 // will go to the below and execute it.
    }
    
    printf("parent process\n");
    printf("PID  : %d\n", getpid());
    printf("PPID : %d\n", getppid());

    return 0;
}