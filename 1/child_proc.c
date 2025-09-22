#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
	pid_t pid = fork();
	if(pid == 0) {
	//child process
	execlp("ls" , "ls" , NULL);
	peror("exec failed"); //only runs if exec fails
	} else {
	//parent process
	wait(NULL);
	printf("Child finished\n");
	}
	return 0;
}
