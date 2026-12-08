#include <iostream>
#include"cos.h"

using namespace std;

int main()
{
    srand(time(0));
    Ciag T1;
    Ciag T2(6,1,5);
    cout << T1 << endl << T2 << endl;
  /*  ++T1; ++T2;
    cout << T1 << endl << T2 << endl;
    T2[2] = 10;
    cout << T2 << endl;
    T2+=5;
    cout << T2 << enl;
    cout << "Ciag T1 i T2" << (T1==T2?"sa":"nie sa") << "rowne";
*/
    return 0;
}
