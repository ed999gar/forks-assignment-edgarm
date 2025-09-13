#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(void) {
    pid_t pid = fork();
    if (pid == 0) {
        execlp("ls", "ls", (char*)NULL);
        _exit(1);
    } else if (pid > 0) {
        wait(NULL);
        printf("Parent process done\n");
    } else {
        perror("fork");
        return 1;
    }
    return 0;
}
