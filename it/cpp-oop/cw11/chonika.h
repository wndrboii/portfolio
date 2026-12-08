#ifndef CHONIKA
#define CHONIKA

#include "cos.h"

class Choinka
{
    int wysokosc;
    Ozdoba* **tab;
public:
    Choinka(int wysokosc);
};

Choinka::Choinka(int wysokosc)
{
    this->wysokosc = wysokosc;
    tab = new Ozdoba**[wysocosc];
    for(int i = 0; i < wysocosc; i++)
    {
        tab[i] = new Ozdoba*[2*i+1] {nullptr};
    }
}
#endif // CHONIKA
