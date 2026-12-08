#include <iostream>

using namespace std;

void sortStep(int tab[], int rozm, int krok)
{
     for(int i = krok; i < rozm; i++)
    {
        int temp = tab[i];
        int j = i-krok;
        while(j >= 0 && tab[j] > temp)
        {
            tab[j+krok] = tab[j];
            j-=krok;
        }
        tab[j+krok] = temp;
    }

}


void sortow(int tab[], int rozm)
{
    for(int i = 1; i < rozm; i++)
    {
        int temp = tab[i];
        int j = i - 1;
        while(j >= 0 && tab[j] > temp)
        {
            tab[j+1] = tab[j];
            j--;
        }
        tab[j+1] = temp;
    }

}

void print(int tab[], int rozm)
{
      for(int i =0; i < rozm; i++)
    {
        cout << tab[i] << " ";
    }
    cout << "\n";
}

int main()
{
    int rozm = 80000;
    int *tab = new int[rozm];
    for(int i = 0; i < rozm; i++)
    {
        tab[i] = rand()%(3*rozm);
    }
    //print(tab, rozm);
    sortStep(tab, rozm, 2);
    //sortow(tab, rozm);
    //print(tab, rozm);
    return 0;
}
