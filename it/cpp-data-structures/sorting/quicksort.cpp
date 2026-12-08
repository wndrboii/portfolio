

#include <iostream>
#include <cstdlib>
#include <cstdio>
#include <ctime>
using namespace std;


void UzTabPSElos(int tab[],int rozmiar);
void UzTabPSEdoSTU(int tab[],int rozmiar);
void UzTabNIEMALEJ(int tab[],int rozmiar);


void quickSort(int tab[], int left, int right);
void quickSortRAN(int tab[], int left, int right);
void quicksortmediana3(int tab[], int left, int right);
void quicksort5(int tab[], int left, int right);
void quicksort7(int tab[], int left, int right);


//________________________________________________________________________________________________________________
int MedianaOfMedians_5and7(int tab[], int left, int right, int num)
{

    tab[0] = left;
    tab[1] = right;
    for (int i = 2; i < num; i++)
    {
        tab[i] = rand() % (right - left + 1) + left;
    }
    for (int i = 1; i < num; i++)
    {
        int temp = tab[i];
        int j = i - 1;
        while ((j >= 0) && (tab[tab[j]] > tab[temp]))
        {
            tab[j + 1] = tab[j];
            j--;
        }
        tab[j + 1] = temp;
    }
    if (num == 5)
        return tab[2];
    else
        return tab[3];
}

int REZ5(int tab[], int left, int right)
{
    int mediana = MedianaOfMedians_5and7(tab,left,right,5);
    swap(tab[mediana], tab[right]);
    int pivot = tab[right];


    int i =(left -1);
    for(int j = left; j<= right - 1; j++)
    {
        if(tab[j] <= pivot)
        {
            i++;
            swap(tab[i],tab[j]);

        }
    }

    swap(tab[i+1],tab[right]);
    return(i+1);
}

int REZ7(int tab[], int left, int right)
{
    int mediana = MedianaOfMedians_5and7(tab,left,right,7);
    swap(tab[mediana], tab[right]);
    int pivot = tab[right];

    int i =(left -1);
    for(int j = left; j<= right - 1; j++)
    {
        if(tab[j] <= pivot)
        {
            i++;
            swap(tab[i],tab[j]);
        }
    }
    swap(tab[i+1],tab[right]);
    return(i+1);
}

void quicksort5(int tab[], int left, int right)
{
    if(left < right)
    {
        int q = REZ5(tab,left,right);
        quicksort5(tab,left,q - 1);
        quicksort5(tab,q+1,right);
    }
}

void quicksort7(int tab[], int left, int right)
{
    if(left < right)
    {
        int q = REZ7(tab,left,right);
        quicksort7(tab,left,q - 1);
        quicksort7(tab,q+1,right);
    }
}

//________________________________________________________________________________________________________________

void swap(int tab[],int i, int j)
{
    int temp=tab[i];
    tab[i]=tab[j];
    tab[j]=temp;
}

int REZ1(int tab[],int left, int right)
{
    int g = (left + right) / 2;
    int a = tab[left];
    int b = tab[g];
    int c = tab[right];
    int medianaINC;

    if (a < b)
    {
        if (b < c)
        {
            medianaINC = g;
        }
        else
        {
            if (a < c)
            {
                medianaINC = right;
            }
            else
            {
                medianaINC = left;
            }
        }
    }
    else
    {
        if (c < b)
        {
            medianaINC = g;
        }
        else
        {
            if (c < a)
            {
                medianaINC = right;
            }
            else
            {
                medianaINC = left;
            }
        }
    }

    swap(tab,medianaINC,right);

    int pivot = tab[right];
    int i = left - 1;
    int j;

    for(j=left; j <= right-1; j++)
    {
        if(tab[j]<= pivot)
        {
            i = i+1;
            swap(tab,i,j);
        }
    }
    swap(tab,i+1,right);
    return i+1;
}

void quicksortmediana3(int tab[], int left, int right)
{
    if(left<right)
    {
        int q=REZ1(tab,left,right);
        quicksortmediana3(tab,left,q-1);
        quicksortmediana3(tab,q+1,right);

    }
}

//________________________________________________________________________________________________________________

int REZ(int tab[], int left, int right)
{
    int pivot = tab[right];
    int i = (left - 1);
    for (int j = left; j <= right - 1; j++)
    {
        if (tab[j] <= pivot)
        {
            i++;
            swap(tab[i], tab[j]);
        }
    }
    swap(tab[i + 1], tab[right]);
    return (i + 1);
}

int REZ_r(int tab[], int left, int right)
{
    srand(time(NULL));
    int random = left + rand() % (right - left);
    swap(tab[random], tab[right]);

    return REZ(tab, left, right);
}

void quickSortRAN(int tab[], int left, int right)
{
    if (left < right)
    {
        int p = REZ_r(tab, left, right);
        quickSort(tab, left, p - 1);
        quickSort(tab, p + 1, right);
    }
}

//_______________________________________________________________________________________________________________

void quickSort(int tab[], int left, int right)
{
    int i = left, j = right;
    int tmp;
    int pivot = tab[right];

    while (i <= j)
    {
        while (tab[i] < pivot)
            i++;
        while (tab[j] > pivot)
            j--;
        if (i <= j)
        {
            tmp = tab[i];
            tab[i] = tab[j];
            tab[j] = tmp;
            i++;
            j--;
        }
    };
    if (left < j)
        quickSort(tab, left, j);
    if (i < right)
        quickSort(tab, i, right);

}

//________________________________________________________________________________________________________________

void UzTabPSElos(int tab[],int rozmiar)
{
    srand (time(NULL));
    for (int i=0; i < rozmiar; i++)
        tab[i] = rand()%(rozmiar + 1);
}

void UzTabPSEdoSTU(int tab[],int rozmiar)
{
    srand(time(NULL));
    for (int i=0; i < rozmiar; i++)
        tab[i] = rand()%100;
}

void UzTabNIEMALEJ(int tab[],int rozmiar)
{
    srand(time(NULL));
    for (int i=0; i < rozmiar; i++)
        tab[i] = i;
}

int main()
{
    int N = 10000;
    int Zap, Sort;
    clock_t start, stop;
    cout << "MENU SORTOWANIA" << endl;
    cout << "Aby wybrac wypelnienie tabeli,podaj wartosc" << endl;
    cout << "1-2-3 " <<":";
    cin >> Zap;
    cout << "Aby wybrac sortowanie tabeli,podaj wartosc" << endl;
    cout << "1-2-3-4-5 " <<":";
    cin >> Sort;
    do
    {
        int * tab = new int[N];
        switch(Zap)
        {
        case 1:
        {
            UzTabPSElos(tab,N);
            break;
        }
        case 2:
        {
            UzTabPSEdoSTU(tab,N);
            break;
        }
        case 3:
        {
            UzTabNIEMALEJ(tab,N);
            break;
        }
        }
        start = clock();
        switch(Sort)
        {
        case 1:
        {
            quickSort(tab,0,N-1);
            break;
        }
        case 2:
            quickSortRAN(tab,0,N-1);
            break;
        case 3:
            quicksortmediana3(tab,0,N-1);
            break;

        case 4:
            quicksort5(tab,0,N-1);
            break;

        case 5:
            quicksort7(tab,0,N-1);
            break;
        }
        stop = clock();
        cout<<"Dla TAB " << N << "-elementowej"<<" ";
        printf("Czas Trwania %G seconds\n",(double)(stop - start));
        N = N + 10000;
        delete [] tab;
    }
    while( N <= 1000000);



    return 0;
}
