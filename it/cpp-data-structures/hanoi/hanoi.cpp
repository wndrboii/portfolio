#include <iostream>
#include <algorithm> //w tym zestaw funkcji do wykonywania operacji algorytmicznych na kontenerach
#include <cmath>
#include <vector>

using namespace std;

void HANOI(int n, vector<int> &v1)
{
    if (n == 1)
    {
        cout << v1[0] << "-->" << v1[1] <<endl;
        return;
    }
    vector<int> v2(v1);
    vector<int> v3(v1);

    swap(v2[1], v2[2]);
    HANOI(n - 1, v2);

    cout << v1[0] << "-->" << v1[1] << endl;

    rotate(v3.begin(), v3.begin() + 1, v3.end());
    swap(v3[0], v3[1]);
    HANOI(n - 1, v3);
}

int main()
{
    int wiez, diski;
    vector<int>vec;
    vector<int>::iterator iter;

    cout << "Ilosc wiez:";
    cin >> wiez;
    if(wiez <= 2)
    {
        cout<<"ERROR"<<endl;
        return 0;
    }
    else
    {
        cout << "Ilosc diskow:";
        cin >> diski;
        if(diski <= 0)
        {
            cout<<"ERROR"<<endl;
            return 0;
        }
    }
    cout << "Liczba wiez:" << wiez << "|" << "liczba diskow:" <<diski <<endl;
    cout<< "_________________________________________________" << endl;

    for(int i = 1; i < wiez; i++)
    {
        vec.push_back(i);
    }

    iter = vec.begin();
    vec.insert(iter + 1, wiez);
    HANOI(diski, vec);
    cout<< "_________________________________________________" << endl;
    cout << "liczba krokow:" << (pow(2, diski) - 1) << endl;

    return 0;
}
