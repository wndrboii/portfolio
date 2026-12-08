#ifndef szbur_hpp
#define sznur_hpp

#include <stdio.h>

struct Sznur
{
private:
    struct Lanc
    {   char sym;
        int Dane;
        Lanc*nast;
        Lanc*prev;
    };

    Lanc*pocz=nullptr;
    Lanc*ogon=nullptr;
    int Ile;

public:
    Sznur();
    ~Sznur();
    void wypisz();
    void wstaw(char r, int ers);
    Sznur operator+(const Sznur& L)const;
    Sznur operator-(const Sznur& L)const;

};

#endif /* sznur_hpp */

