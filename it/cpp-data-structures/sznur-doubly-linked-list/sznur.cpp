#include "sznur.hpp"
#include <sstream>
#include<iostream>

using namespace std;

Sznur::Sznur()
{
    pocz=nullptr;
    ogon=nullptr;
    Ile=0;
}

Sznur::~Sznur()
{
}

void Sznur::wstaw(char r, int ers)
{
    Lanc*new1;
    try
    {
        new1=new Lanc;
    }
    catch(exception&e)
    {
        throw runtime_error("Brak pamienci!");
    }

    if(ers == 0)
    {
        if(Ile==0)
        {
            if(r!='+'&&r!='-') throw invalid_argument ("BLAD ZNAKU!");
            new1->sym=r;
            (*new1).nast=nullptr;
            new1->prev=ogon;
            ogon=new1;
            if(new1->prev) new1->prev->nast = new1;
            else pocz= new1;
        }
        else
        {
            if(!isdigit(r)) throw invalid_argument ("BLAD ZNAKU!");
            new1->Dane=r-48;
            (*new1).nast=nullptr;
            new1->prev=ogon;
            ogon=new1;
            if(new1->prev) new1->prev->nast = new1;
            else pocz= new1;
        }
        Ile++;
    }
    else if(ers == 1)
    {
        if(Ile == 0)
        {
            new1->sym = r;
            ogon = new1;
            pocz = new1;
        }
        else if(Ile == 1)
        {
            new1->Dane = r - 48;
            pocz->nast = new1;
            new1->prev = pocz;
            ogon = new1;
            ogon->nast = nullptr;
        }
        else
        {
            new1->Dane = r - 48;
            pocz->nast->prev = new1;
            new1->nast = pocz->nast;
            new1->prev = pocz;
            pocz->nast = new1;
        }
        Ile++;
    }
}

void Sznur::wypisz()
{
    Lanc*biegacz;
    biegacz=pocz;
    cout<<"Start > ";
    cout<<(*biegacz).sym<<" > ";
    biegacz=(*biegacz).nast;
    while(biegacz!=nullptr)
    {
        cout<<(*biegacz).Dane<<" > ";
        biegacz=(*biegacz).nast;
    }
    cout<<"End\n";

}

Sznur Sznur::operator+(const Sznur& L) const
{
    Sznur N;
    Lanc *biegacz1 = this->pocz->nast;
    Lanc *biegacz2 = L.pocz->nast;
    bool Liczba1 = false;
    bool Liczba2 = false;
    bool Liczby = false;

    if(this->Ile == L.Ile)
    {
        Liczby = true;
        bool PrawLicz = false;
        for(int i = 1; i < this->Ile; i++)
        {
            if(biegacz1->Dane > biegacz2->Dane)
            {
                N.wstaw(this->pocz->sym, 1);
                Liczba1 = true;
                PrawLicz = true;
                break;
            }
            else if(biegacz1->Dane < biegacz2->Dane)
            {
                N.wstaw(L.pocz->sym, 1);
                Liczba2 = true;
                PrawLicz = true;
                break;
            }
            biegacz1 = biegacz1->nast;
            biegacz2 = biegacz2->nast;
        }
        if(PrawLicz == false)
        {
            N.wstaw(this->pocz->sym, 1);
        }
    }
    else
    {
        if(this->Ile > L.Ile)
        {
            Liczba1 = true;
            N.wstaw(this->pocz->sym, 1);
        }
        else
        {
            Liczba2 = true;
            N.wstaw(L.pocz->sym, 1);
        }
    }

    biegacz1 = this->ogon;
    biegacz2 = L.ogon;
    if(this->pocz->sym == L.pocz->sym)
    {
        while(biegacz1 != this->pocz && biegacz2 != L.pocz)
        {
            int l = biegacz1->Dane + biegacz2->Dane + 48;
            N.wstaw(l, 1);
            biegacz1 = biegacz1->prev;
            biegacz2 = biegacz2->prev;
        }
        if(Liczby == false)
        {
            if(Liczba1 == true)
            {
                while(biegacz1 != this->pocz)
                {
                    N.wstaw(biegacz1->Dane + 48, 1);
                    biegacz1 = biegacz1->prev;
                }
            }
            else if(Liczba2 == true)
            {
                while(biegacz2 != L.pocz)
                {
                    N.wstaw(biegacz2->Dane + 48, 1);
                    biegacz2 = biegacz2->prev;
                }
            }
        }
        Lanc *biegaczN = N.ogon;
        while(biegaczN != N.pocz)
        {
            if(biegaczN->Dane > 9)
            {
                biegaczN->Dane -= 10;
                if(biegaczN->prev == N.pocz)
                {
                    N.wstaw(1 + 48, 1);
                }
                else
                {
                    biegaczN->prev->Dane += 1;
                }
            }
            biegaczN = biegaczN->prev;
        }
    }
    else
    {
        while(biegacz1 != this->pocz && biegacz2 != L.pocz)
        {
            if(Liczba1 == true)
            {
                int l = biegacz1->Dane - biegacz2->Dane + 48;
                N.wstaw(l, 1);
                biegacz1 = biegacz1->prev;
                biegacz2 = biegacz2->prev;
            }
            else
            {
                int l = biegacz2->Dane - biegacz1->Dane + 48;
                N.wstaw(l, 1);
                biegacz1 = biegacz1->prev;
                biegacz2 = biegacz2->prev;
            }
        }
        if(Liczby == false)
        {
            if(Liczba1 == true)
            {
                while(biegacz1 != this->pocz)
                {
                    N.wstaw(biegacz1->Dane + 48, 1);
                    biegacz1 = biegacz1->prev;
                }
            }
            else if(Liczba2 == true)
            {
                while(biegacz2 != L.pocz)
                {
                    N.wstaw(biegacz2->Dane + 48, 1);
                    biegacz2 = biegacz2->prev;
                }
            }
        }
        Lanc *biegaczN = N.ogon;
        while(biegaczN != N.pocz)
        {
            if(biegaczN->Dane < 0)
            {
                biegaczN->Dane += 10;
                biegaczN->prev->Dane -= 1;
            }
            biegaczN = biegaczN->prev;
        }
    }
    N.wypisz();

    return N;
}
Sznur Sznur::operator-(const Sznur& L) const
{
    Sznur N;
    Lanc *biegacz1 = this->pocz->nast;
    Lanc *biegacz2 = L.pocz->nast;
    bool Liczba1 = false;
    bool Liczba2 = false;
    bool Liczby = false;
    N.wstaw(this->pocz->sym, 1);

    if(this->Ile == L.Ile)
    {
        Liczby = true;
        for(int i = 1; i < this->Ile; i++)
        {
            if(biegacz1->Dane > biegacz2->Dane)
            {
                Liczba1 = true;
                break;
            }
            else if(biegacz1->Dane < biegacz2->Dane)
            {
                Liczba2 = true;
                break;
            }
            biegacz1 = biegacz1->nast;
            biegacz2 = biegacz2->nast;
        }
    }
    else
    {
        if(this->Ile > L.Ile)
        {
            Liczba1 = true;
        }
        else
        {
            Liczba2 = true;
        }
    }

    if(this->pocz->sym == '-' && L.pocz->sym == '-')
    {
        if(Liczba2 == true)
        {
            N.pocz->sym = '+';
        }
        else
        {
            N.pocz->sym = '-';
        }
    }
    else if(this->pocz->sym == '+' && L.pocz->sym == '+')
    {
        if(Liczba1 == true)
        {
            N.pocz->sym = '+';
        }
        else
        {
            N.pocz->sym = '-';
        }
    }
    else if(this->pocz->sym == '+' && L.pocz->sym == '-')
    {
        N.pocz->sym = '+';
    }
    else if(this->pocz->sym == '-' && L.pocz->sym == '+')
    {
        N.pocz->sym = '-';
    }

    biegacz1 = this->ogon;
    biegacz2 = L.ogon;
    if(this->pocz->sym != L.pocz->sym)
    {
        while(biegacz1 != this->pocz && biegacz2 != L.pocz)
        {
            int l = biegacz1->Dane + biegacz2->Dane + 48;
            N.wstaw(l, 1);
            biegacz1 = biegacz1->prev;
            biegacz2 = biegacz2->prev;
        }
        if(Liczby == false)
        {
            if(Liczba1 == true)
            {
                while(biegacz1 != this->pocz)
                {
                    N.wstaw(biegacz1->Dane + 48, 1);
                    biegacz1 = biegacz1->prev;
                }
            }
            else if(Liczba2 == true)
            {
                while(biegacz2 != L.pocz)
                {
                    N.wstaw(biegacz2->Dane + 48, 1);
                    biegacz2 = biegacz2->prev;
                }
            }
        }
        Lanc *biegaczN = N.ogon;
        while(biegaczN != N.pocz)
        {
            if(biegaczN->Dane > 9)
            {
                biegaczN->Dane -= 10;
                if(biegaczN->prev == N.pocz)
                {
                    N.wstaw(1 + 48, 1);
                }
                else
                {
                    biegaczN->prev->Dane += 1;
                }
            }
            biegaczN = biegaczN->prev;
        }
    }
    else
    {
        while(biegacz1 != this->pocz && biegacz2 != L.pocz)
        {
            if(Liczba1 == true)
            {
                int l = biegacz1->Dane - biegacz2->Dane + 48;
                N.wstaw(l, 1);
                biegacz1 = biegacz1->prev;
                biegacz2 = biegacz2->prev;
            }
            else
            {
                int l = biegacz2->Dane - biegacz1->Dane + 48;
                N.wstaw(l, 1);
                biegacz1 = biegacz1->prev;
                biegacz2 = biegacz2->prev;
            }
        }
        if(Liczby == false)
        {
            if(Liczba1 == true)
            {
                while(biegacz1 != this->pocz)
                {
                    N.wstaw(biegacz1->Dane + 48, 1);
                    biegacz1 = biegacz1->prev;
                }
            }
            else if(Liczba2 == true)
            {
                while(biegacz2 != L.pocz)
                {
                    N.wstaw(biegacz2->Dane + 48, 1);
                    biegacz2 = biegacz2->prev;
                }
            }
        }
        Lanc *biegaczN = N.ogon;
        while(biegaczN != N.pocz)
        {
            if(biegaczN->Dane < 0)
            {
                biegaczN->Dane += 10;
                biegaczN->prev->Dane -= 1;
            }
            biegaczN = biegaczN->prev;
        }
    }
    N.wypisz();


    return L;
}




