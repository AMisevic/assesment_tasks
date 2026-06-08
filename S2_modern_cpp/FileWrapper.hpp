#ifndef FILEWRAPPER_HPP
#define FILEWRAPPER_HPP

#include <cstdio>
#include <string>

/*
    Funkcije od gore prema dolje: 
    Konstruktor - prima naziv datoteke i moguce akcije nad datotekom, vraca instancu FileWrapper objekta
    Destruktor - poziva fclose u trenutku izlaska objekta iz konteksta kako bi se file zatvorio
    Onemogucavanje pozivanje konstruktora za stvaranje kopije
    Onemogucuje kopiranje instance file-a na neki drugi file
    Propisuje logiku za konstruktor preuzimanja instance
    Propisuje logiku preuzimanja instance
    Ispis linije teksta iz datoteke
    Zapisivanje linije teksta u datoteku
*/

class FileWrapper
{
    public:
    FileWrapper(const std::string& filename, const char* mode);
    ~FileWrapper();

    FileWrapper(const FileWrapper&) = delete;
    FileWrapper& operator=(const FileWrapper&) = delete;

    FileWrapper(FileWrapper&& other) noexcept;
    FileWrapper& operator=(FileWrapper&& other) noexcept;

    bool readLine(std::string& line);
    void writeLine(const std::string& line);

    private:
        FILE* file;
};

#endif