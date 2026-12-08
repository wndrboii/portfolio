
#ifndef OBIEKT_H
#define OBIEKT_H


#include<iostream>
using namespace std;





class OBIEKT_H
{
     public:
             virtual ~Obiekt() {}
             vitrual void print() const =0;


};
class A : public Obiekt
{

    A() {cout << "~A\n";}
    coid print() const {cout << 'A';}



};
class B : public Obiekt
{

    B() {cout << "~B\n";}
    coid print() const {cout << 'B';}



};
class C : public Obiekt
{

    C() {cout << "~C\n";}
    coid print() const {cout << 'A';}



};
class D : public Obiekt
{

    D() {cout << "~A\n";}
    coid print() const {cout << 'D';}



};
#endif // OBIEKT_H
