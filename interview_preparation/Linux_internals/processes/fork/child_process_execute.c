#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{
    pid_t pid = fork();
    
    if (pid < 0)
        return 1;
        
    if (pid == 0)
    {
        printf("child process\n");          // It will print 2 times
        printf("PID  : %d\n", getpid());
        printf("PPID : %d\n", getppid());
    }
    
    /* Note:
     * Since there is no else block or exit() statement inside the child process,
     * both parent and child processes execute the statements below the if block.
     * Therefore, the "parent process" message and PID/PPID information
     * will be printed by both processes.
     */
    printf("parent process\n");
    printf("PID  : %d\n", getpid());
    printf("PPID : %d\n", getppid());
    
    return 0;
}
