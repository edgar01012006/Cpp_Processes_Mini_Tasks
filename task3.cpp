#include <unistd.h>
#include <sys/wait.h>
#include <iostream>

int main() {
    pid_t pid = fork();
    if (pid == -1) {
        std::cerr << "Error";
        return 0;
    }
    else if (pid > 0) {
        wait(nullptr);
        std::cout << "Listing finished " << std::endl;
    }
    else if (pid == 0) {
        std::cout << "I am child with pid " << getpid() << std::endl;
        char* args[] = { (char*)"ls", NULL };
        execv("/bin/ls", args);
    }
}