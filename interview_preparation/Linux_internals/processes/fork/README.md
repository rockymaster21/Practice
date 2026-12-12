Process:

A process is an instance of a program that is currently executing. 
Each process has its own virtual address space, execution state, 
CPU register context, and resources allocated by the operating system.

Simple explanation:

A program is a set of instructions stored on disk. When we execute that program, 
the Linux operating system creates a process to run it.

Example:
- hello.c   – Source code.
- hello     – Compiled executable program.
- ./hello   – When executed, Linux creates a process to run it.
  
Important: 
Each process typically has its own virtual address space, but processes can communicate 
and share memory using IPC mechanisms such as shared memory.

Types of process:
-----------------

1. Foreground Process
   - A process that runs directly in the terminal.
   - The user can interact with it through the terminal.
   - The shell waits for the process to complete before accepting another command (unless suspended).

Example: 
  $  gedit
    (Or) 
  $ ping google.com

To terminate a foreground process:
    Ctrl + C (using keyboard)

2. Background Process
   - A process that runs without blocking the terminal.
   - The user can execute other commands while the process is running.
   - Use & at the end of a command to run it in the background.
  
Example:
 $ ping google.com &

To check background process:
 $ ps -ae

To terminate background process:
 $ kill -9 <process ID>

To bring a background process into the foreground:
 $ fg

3. Daemon Process
   - A daemon is a background process that provides services to the system or other applications.
   - It generally runs independently of a terminal.
   - Daemon process names traditionally end with d.

Examples:
sshd    // SSH service
cron    // Scheduling service
systemd // System and service manager

To check daemon processes:
 $ ps -ef


4. Orphan Process
   - An orphan process is a child process whose parent process has terminated while the child is still running.
   - Linux reparents the orphan to an appropriate system process, commonly PID 1 or a configured subreaper.

Example:
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{
    pid_t pid = fork();

    if (pid == 0)
    {
        sleep(5);

        printf("Child PID: %d\n", getpid());
        printf("New Parent PID: %d\n", getppid());
    }
    else if (pid > 0)
    {
        printf("Parent process terminated\n");
        exit(0);
    }

    return 0;
}

Here:
   1. The parent creates a child using fork().
   2. The parent terminates immediately.
   3. The child continues executing.
   4. The child gets adopted by an appropriate system process.

5. Zombie Process
   - A zombie process is a child process that has completed execution
     but its parent has not yet collected its termination status using 
     wait() or waitpid().
   - Its process entry remains in the process table.
   - It does not execute anymore.

Example:
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{
    pid_t pid = fork();

    if (pid == 0)
    {
        printf("Child process executing\n");
        exit(0);
    }
    else if (pid > 0)
    {
        printf("Parent process sleeping\n");
        sleep(30);
        printf("Parent process terminating\n");
    }

    return 0;
}

Note :
    During the parent's 30-second sleep, the child becomes a zombie.

    Check zombie processes:
     $ ps aux | grep Z

6. Interactive Process
   - A process that interacts with the user.
   - It accepts user input and produces output.
   - It can run in the foreground or background.

Examples:
$ vim
$ nano

7. Batch Process
   - A process that executes a set of tasks without requiring continuous user interaction.
   - It is generally used for scheduled or automated operations.

Examples:
$ tar -czf backup.tar.gz /home/user

Scheduled batch jobs can also be executed using cron.

Summary of process types:
========================
Process type	    Description
-----------------------------------------------------
Foreground	     Runs directly in the terminal
Background	     Runs without blocking the terminal
Daemon	        Provides background system services
Orphan	        Parent terminates before child
Zombie	        Child terminates, but parent hasn't collected its exit status
Interactive	     Interacts with the user
Batch	           Executes tasks without continuous user interaction

**Wait and Waitpid: **

In Linux, both wait() and waitpid() are system calls, used by a parent process to collect the termination/exit status of its child process.

The main difference is:
- wait() waits for any one of its child processes to terminate.
- waitpid() allows you to wait for a specific child process or a group of child processes, 
  with additional control options.



> Process creation
   fork(), getpid(), getppid()

> Process termination
   exit(), _exit(), wait(), waitpid()

> Signals
   SIGINT, SIGTERM, SIGKILL, SIGSTOP, SIGCONT

> Signal handling
   signal(), sigaction(), signal handlers

> Signal blocking
   sigprocmask(), pending signals

> Inter-process communication
   Pipes, FIFO, message queues, shared memory, sockets




Signals in Linux Processes :
In Linux, signals are software notifications sent to a process to inform it that a particular event has occurred.

Signals are used to control processes, handle errors, terminate processes, pause execution, resume execution, and communicate simple events between processes.

For example:
  - Pressing Ctrl + C in a terminal sends SIGINT to the foreground process.
  - When a process accesses invalid memory, the OS may generate SIGSEGV.
  - When a parent wants to terminate a child process, it can send SIGTERM.
  
1. What is a signal?
   A signal is an asynchronous notification delivered to a process.
   
   The parent can send a signal using the kill() system call.
      kill(child_pid, SIGTERM);

   Here:
   - child_pid: Process ID of the target child.
   - SIGTERM: Signal requesting process termination.

Termination signals : 
---------------------
These signals are used to terminate a process.
   Signal	      Description
   --------------------------------------------
   SIGTERM	   Requests graceful termination
   SIGKILL	   Immediately terminates a process
   SIGINT	   Interrupts a process
   SIGQUIT	   Terminates and normally generates a core dump

Usage: 
   kill(pid, SIGTERM);

   kill(pid, SIGKILL);

Stop and continue signals :
--------------------------
These signals control process execution.
   Signal	         Description
   -------------------------------------
   SIGSTOP	    Stops process execution
   SIGTSTP	    Requests terminal stop
   SIGCONT	    Resumes a stopped process

Error signals :
---------------
These signals are generally generated by the operating system or hardware-related exceptions.
   Signal	      Description
   ---------------------------------
   SIGSEGV	   Invalid memory access
   SIGFPE	   Arithmetic exception
   SIGILL	   Illegal CPU instruction
   SIGBUS	   Invalid memory alignment or bus access
   SIGABRT	   Abnormal process termination

User-defined signals:
---------------------
Linux provides two signals for application-defined notifications:
- SIGUSR1
- SIGUSR2
For example, one process can send SIGUSR1 to another process to notify it 
that some event has occurred.
   kill(pid, SIGUSR1);



