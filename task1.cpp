#include <unistd.h>
#include <iostream>

int main() {
    pid_t pid = fork();
    if (pid == -1) {
        std::cerr << "Error";
        return 0;
    }
    else if (pid > 0) {
        wait(nullptr);
        std::cout << "I am parent with pid " << getpid() << std::endl;
    }
    else if (pid == 0) {
        std::cout << "I am child with pid " << getpid() << " parent pid " << getppid() << std::endl;
    }
    return 0;
}