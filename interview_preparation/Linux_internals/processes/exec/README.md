1. What is exec() in Linux?
The exec() family of functions replaces the current process's program with a new program.

In simple words:
- fork() creates a new child process.
- exec() replaces the current process's execution image with a new program.
- The PID remains the same after a successful exec().
- The new program starts executing from its entry point (main() for a C program).

Important: exec() does not create a new process. It replaces the current process image.

2. Different functions in the exec() family
Linux provides six commonly used exec() functions.
Function	    Meaning
execl()	    Execute with a list of arguments
execv()	    Execute with an array of arguments
execlp()	Execute using PATH with a list of arguments
execvp()	Execute using PATH with an argument array
execle()	Execute with a list of arguments and custom environment
execve()	Execute with argument array and custom environment

3. execl() – Execute with a list of arguments
Syntax:
int execl(const char *path,
          const char *arg,
          ...,
          (char *)NULL);


- path: Complete path of the executable.
- arg: Argument list passed to the new program.
- The argument list must end with a NULL pointer.


