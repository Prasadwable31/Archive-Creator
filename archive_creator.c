#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<sys/wait.h>
#include<stdlib.h>

int main(int argc, char const *argv[])
{
    pid_t pid = 0;
    int status = 0;
    int iRet = 0;

    pid = fork();
    
    if(pid < 0) 
    {
        perror("fork failed");
        exit(1);
    }

    if (pid == 0)
    {   
        printf("Child process running\n");

        execl("/bin/tar", "tar", "-cvf", "archive.tar", "/var/log", NULL);

        perror("execl failed"); // only runs if execl fails
        exit(11);
    }
    else
    {
        printf("Parent Process running\n");

        iRet = wait(&status);

        if (WIFEXITED(status))
        {
            printf("Child exited normally\n");
            printf("Exit status : %d\n", WEXITSTATUS(status));
        }
        else
        {
            printf("Child terminated abnormally\n");
        }

        printf("Wait returned PID = %d\n", iRet);
    }

    return 0;
}
