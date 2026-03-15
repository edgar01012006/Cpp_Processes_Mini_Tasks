#include <unistd.h>
#include <sys/wait.h>
#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    for (size_t i = 1; i < argc; ++i) {
        pid_t pid = fork();
        if (pid == 0) {
            char* args[] = { argv[i], NULL };
            execv((std::string("/bin/") + argv[i]).c_str(), args);
            exit(0);
        }
        wait(nullptr);
    }
}