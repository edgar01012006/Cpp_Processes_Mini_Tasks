#include <unistd.h>
#include <iostream>

int main() {
    for (size_t i = 0; i < 5; ++i) {
        pid_t pid = fork();
        if (pid == -1) {
            std::cerr << "Error";
            exit(0);
        }
        else if (pid == 0) {
            std::cout << "I am child with pid " << getpid() << std::endl;
            exit(0);
        }
    }

    for (size_t i = 0; i < 5; ++i) {
        wait(nullptr);
    }

    std::cout << "All children created\n";
}