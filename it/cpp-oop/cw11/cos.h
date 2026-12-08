#ifndef OZDOBA
#define OZDOBA

#include<iostream>
using namespace std;

class Ozdoba
{
    char o;
public:
    Ozdoba(char o) : o(o) {}
    virtual ~Ozdoba()= default;
    char getO() const {return o;}
};

class Bombka: public Ozdoba
{
    Bombka() : Ozdoba('o') {}
    ~Bombka() {cout << "~o\n";}
};

class Lampka: public Ozdoba
{
    Lampka() : Ozdoba('o') {}
    ~Lampka() {cout << "~*\n";}
};

class Cukerek: public Ozdoba
{
    Cukerek() : Ozdoba('o') {}
    ~Cukerek() {cout << "~&\n";}
};

#endif // OZDOBA
