#ifndef CONTENER
#define CONTENER
#include<iostream>
using namespace std;

class Element
{
    int x;
public:
    Element(int x = 0) : x(x) {}
    int getX() {return x;}
    void setX(int x) {this->x = x;}
};

class Container
{
    Element* array;
    int numberOfelements;
public:
    Container(int numberOfelements = 0);
    Container(const Container& c);
    ~Container();
    Container& operator = (const Container& c);
    friend ostream& operator << (ostream& os, const Container& s);
    friend istream& operator >> (istream& is, Container& s);
    Element& operator[](int i);
    /*Container& operator--();
    Container operator--(int);
    Container& operator+=(int x);
    bool operator+(const Container& s);
    Container operator + (const Container& c);
    void reverse();
    operator int() const;
    */
};

Container::Container(int numberOfelements)
{
    this->numberOfelements = numberOfelements;
    if(numberOfelements>0)
    {
        array = new Element[numberOfelements];
    }
    else
        array = nullptr;
}

Container::Container(const Container& c)
{
    numberOfelements=c.numberOfelements;
    array = new Element[c.numberOfelements];
    for(int i = 0; i < c.numberOfelements; i++)
    {
        array[i].setX(c.array[i].getX());
    }
}

Container& Container::operator=(const Container& c)
{
    //! c = c
    if(this == &c) return *this;

    //destruktor
    delete [] array;

    //konstruktor kopiujoncy
    numberOfelements=c.numberOfelements;
    array = new Element[c.numberOfelements];
    for(int i = 0; i < c.numberOfelements; i++)
    {
        array[i].setX(c.array[i].getX());
    }

    return *this;
}

Element& Container::operator[](int i)
{
    return array[i];
}


ostream& operator << (ostream& os, const Container& c)
{
    os<<"[";
    for(int i=0; i<c.numberOfelements; i++)
    {
        os<<c.array[i].getX() << " ";
    }
    os<<"]";
    return os;
}

istream& operator >> (istream& is, Container& s)
{

}

Container::~Container()
{
    delete [] array;
}
#endif // CONTENEr
