
#include "obiekt.h"

int maint()
{

    this -> szer=zer;
    this -> wys =wys;

    this -> tab = new Obiekt**[szer];

    for (int i=0;i < szer; i++)
    {
        for(int i=0;i < szer; i++)
        {
            tab[i] = new Obiekt*[wys];
            for(int j = 0;j < wys; j++)
            {
                tab[i][j] = nullptr;
            }
        }
    }









    return 0;
}
