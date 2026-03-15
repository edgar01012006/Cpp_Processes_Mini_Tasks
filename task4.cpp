#include <unistd.h>
#include <sys/wait.h>
#include <iostream>

int main() {
    pid_t pid = fork();
    if (pid == -1) {
        std::cerr << "Error";
        exit(0);
    }
    if (pid == 0) {
        char* args[] = { (char*)"echo", (char*)"Hello from exec", NULL };
        execv("/bin/echo", args);
    }
}