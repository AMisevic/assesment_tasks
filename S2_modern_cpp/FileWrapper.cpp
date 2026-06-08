#include "FileWrapper.hpp"

#include <stdexcept>
#include <utility>

FileWrapper::FileWrapper(const std::string& filename, const char* mode)
    : file(std::fopen(filename.c_str(), mode))
{
    if(file == nullptr) {
        throw std::runtime_error("Failed to open file: " + filename);
    }
}

FileWrapper::~FileWrapper() {
    if(file != nullptr) {
        std::fclose(file);
    }
}

FileWrapper::FileWrapper(FileWrapper&& other) noexcept
    :file(other.file)
{
    other.file = nullptr;
}

FileWrapper& FileWrapper::operator=(FileWrapper&& other) noexcept
{
    if (this != &other){
        if(file != nullptr){
            std::fclose(file);
        }
        file = other.file;
        other.file = nullptr;
    }
    return *this;
}

bool FileWrapper::readLine(std::string& line) {
    line.clear();

    int ch = 0;

    while((ch = std::fgetc(file)) != EOF) {
        if (ch == '\n') {
            return true;
        }

        line += static_cast<char>(ch);
    }
    return !line.empty();
}

void FileWrapper::writeLine(const std::string& line) {
    std::fputs(line.c_str(), file);
    std::fputc('\n', file);
}