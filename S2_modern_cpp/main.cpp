#include "FileWrapper.hpp"

#include <iostream>
#include <string>

int main() {
    try {
        FileWrapper input("input.txt", "r");
        FileWrapper output("output.txt", "w");

        std::string line;

        while(input.readLine(line)) {
            output.writeLine(line);
        }

        std::cout << "File copied successfully.\n";
    }
    catch (const std::exception& ex) {
        std::cerr << "Error: " << ex.what() << '\n';
        return 1;
    }
    return 0;
}