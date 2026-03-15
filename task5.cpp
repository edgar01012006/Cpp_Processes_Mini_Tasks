#include <unistd.h>
#include <sys/wait.h>
#include <iostream>

void printOptions() {
    std::cout << "0: exit\n"
              << "1: ls\n"
              << "2: pwd\n"
              << std::endl;
}

void ls_command() {
    pid_t pid = fork();
    if (pid == 0) {
        char* args[] = { (char*)"ls", NULL };
        execv("/bin/ls", args);
        exit(0);
    }
}

void pwd_command() {
    id_t pid = fork();
    if (pid == 0) {
        char* args[] = { (char*)"pwd", NULL };
        execv("/bin/pwd", args);
        exit(0);
    }
}

int main() {    
    int input = 0;
    do {
        input = 0;
        std::cout << "\n";
        printOptions();
        std::cout << "Enter command\n";
        std::cin >> input;

        switch(input) {
            case 0:
                break;

            case 1:
                ls_command();
                wait(nullptr);
                break;

            case 2:
                pwd_command();
                wait(nullptr);
                break;

            default:
                break;
        }

    } while(input != 0);
}