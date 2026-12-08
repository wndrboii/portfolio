#include <iostream>
#include"contener.h"

using namespace std;

int main()
{
    Container C1;
    cout << "C1: " << C1 << endl;
    Container C2(5);
    Container C3 = C2;
    C1 = C2;
    cout << "C1: " << C1 << "\nC2: " << C2 << "\nC3: " << C3;

    return 0;
}
