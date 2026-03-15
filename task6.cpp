#include <unistd.h>
#include <sys/wait.h>
#include <fstream>
#include <iostream>

size_t lines_count(std::ifstream& istr) {
    size_t count = 0;
    std::string line;

    while (std::getline(istr, line)) {
        ++count;
    }
    return count;
}

size_t words_count(std::ifstream& istr) {
    size_t count = 0;
    std::string line;

    while (istr >> line) {
        ++count;
    }

    return count;
}

int main() {
    std::ifstream istr("task6.txt", std::ios::in);

    pid_t pid = fork();

    if (pid == -1) {
        std::cerr << "Error";
        exit(0);
    } 
    else if (pid > 0) {
        wait(nullptr);
        istr.seekg(std::ios::beg);
        std::cout << "lines count = " << lines_count(istr) << std::endl; 
    }
    else if (pid == 0) {
        std::cout << "words count = " << words_count(istr) << std::endl;
    }
}