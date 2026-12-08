#include<iostream>
#include"sznur.hpp"
#include<cstring>
#include<stdlib.h>

using namespace std;

int main(int ersc, const char * ersv[])
{

    Sznur s;
    Sznur s1;
    string L;
    cout<<"Podaj Liczbe: +/-Liczba" << endl;
    cout<< "1-Liczba: ";
    cin >> L;
    string L1;
    cout<< "2-Liczba: ";
    cin >> L1;
    int wybor;
    cout<<"1->(+);2->(-):";
    cin>>wybor;


    char arr[L.size()+1];
    strcpy(arr,L.c_str());
    for(int i=0; i<L.size(); i++)
    {
        s.wstaw(arr[i], 0);
    }
    cout<<"LICZBA 1 : ";
    s.wypisz();
    cout<<endl;


    char b[L1.size()+1];
    strcpy(b,L1.c_str());
    for(int i=0; i<L1.size(); i++)
    {
        s1.wstaw(b[i], 0);
    }

    cout<<"LICZBA 2 : ";
    s1.wypisz();
    cout<<endl;

    switch(wybor)
    {
    case 1:
    {
        cout << "|-------------------------|" << endl;
        cout << "Operator(+)" << endl;
        Sznur q1 = s + s1;
        cout << "|-------------------------|" << endl;
        break;
    }
    case 2:
        cout << "|-------------------------|" << endl;
        cout << "Operator(-)" << endl;
        Sznur q2 = s - s1;
        cout << "|-------------------------|" << endl;
        break;
    }

    return 0;
}
