#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <sys/wait.h>

int main(){
    int shmid=shmget(IPC_PRIVATE,1024,IPC_CREAT|0666);
    if(shmid<0){ printf("Shared memory creation failed!\n"); return 1; }
    char *shared=(char*)shmat(shmid,NULL,0);
    if(shared==(char*)-1){ printf("Attachment failed!\n"); return 1; }

    pid_t pid=fork();
    if(pid>0){
        strcpy(shared,"Hello from Parent Process!");
        printf("Parent wrote: %s\n",shared);
        wait(NULL);
    }else if(pid==0){
        sleep(1);
        printf("Child read: %s\n",shared);
    }
    shmdt(shared);
    if(pid>0) shmctl(shmid,IPC_RMID,NULL);
    return 0;
}
