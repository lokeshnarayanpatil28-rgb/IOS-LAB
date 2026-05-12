//Inter Process Communication using Pipe

#include<stdio.h>
#include<unistd.h>

int main() {
    int pid;
    int pipefds[2];
    int returnstatus;

    char readmessage[20];
    char writemessage[2][20] = {"hi","hello"};

    returnstatus = pipe(pipefds);

    if(returnstatus == -1) {    
        printf("Unable to create pipe\n");
        return 1;
    }

    pid = fork();

    if(pid == 0) {
        read(pipefds[0], readmessage, sizeof(readmessage));
        printf("\nChild Process - read from pipe - Message 1 is %s", readmessage);
        read(pipefds[0], readmessage, sizeof(readmessage));
        printf("\nChild Process - read from pipe - Message 2 is %s", readmessage);
    }
    else {
        printf("\nParent Process - write from pipe - Message 1 is %s\n", writemessage[0]);
        write(pipefds[1], writemessage[0], sizeof(writemessage[0]));
        printf("\nParent Process - write from pipe - Message 2 is %s\n", writemessage[1]);
        write(pipefds[1], writemessage[1], sizeof(writemessage[1]));
        
        return 0;
    }
}