#ifndef CIAG
#define CIAG

#include <iostream>
using namespace std;

class Ciag
{
    int rozm;
    int *tab;
    int min;
    int max;
public:
    Ciag();
    ~Ciag();
    Ciag(int rozm, int min, int max);
    friend ostream& operator << (ostream& os, const Ciag &C);
    int& operator[](int i);


};

Ciag::Ciag()
{
    rozm = min = max = 0;
    tab = NULL;

}


Ciag::Ciag(int rozm, int minn, int maxx)
{
    this -> rozm = rozm;
    this -> min = min;
    this -> max = max;
    tab = new int[rozm];
    for(int i = 0; i < rozm; i++)
    {
        tab[i] = rand()% (min - max +1) + min;
    }
}

Ciag::~Ciag()
{
    delete[] tab;
}

int& Ciag::operator[](int i)
{
    return tab[i];
}

ostream& operator << (ostream& os, const Ciag &C)
{
    os << '(' ;
    for (int i = 0; i< C.rozm; ++i)
    {
        os << C.tab[i] << ((i!=C.rozm-1)?",":"");
    }
    os << ')';
    return os;
}

#endif // CIAG
