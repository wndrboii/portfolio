#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <iterator>
#include <algorithm>

using namespace std;



struct BST
{
    BST * u, * l, * r;
    string klucz;
    int licznik1 = 1;
};

string c1, c2, c3;

class BSTdzw
{
public:
    BSTdzw() {}


    void wypisBST ( string s1, string s2, BST * w )
    {
        string S;

        if( w )
        {
            S = s1;
            if( s2 == c1 ) S [ S.length( ) - 2 ] = ' ';
            wypisBST ( S + c3, c1, w->r );

            S = S.substr ( 0, s1.length( ) - 2 );
            cout << S << s2 << w->klucz << " " << w->licznik1 << endl;

            S = s1;
            if( s2 == c2 ) S [ S.length( ) - 2 ] = ' ';
            wypisBST ( S + c3, c2, w->l );
        }
    }



    void DFS ( BST * w )
    {
        if (w==nullptr) return;

        DFS ( w->l );
        DFS ( w->r );
        delete w;



    }

    int Szuk(string klucz, BST* Root)
    {
        int n=0;
        if (!Root || klucz.empty())
            return n;

        BST* temp = Root;


        while(true)
        {
            if (klucz > temp->klucz)
            {
                ++n;
                temp=temp->r;
            }
            else if (klucz < temp->klucz)
            {
                ++n;
                temp=temp->l;
            }
            else
            {
                ++n;
                return n;
            }
        }
    }


    int maxGlebok(BST* Root)
    {
        if (Root == NULL)
            return 0;
        else
        {

            int lGlebok = maxGlebok(Root->l);
            int rGlebok = maxGlebok(Root->r);


            if (lGlebok > rGlebok)
                return(lGlebok + 1);
            else
                return(rGlebok + 1);
        }
    }

    BST* wstawBST ( BST * & Root, string k )
    {
        if (k.empty())
            return Root;

        if (Root!=nullptr && !Root->klucz.empty() && k==Root->klucz)
        {
            Root->licznik1++;
            return Root;
        }

        BST * v, * t;

        v = new BST;

        v->l = v->r = NULL;
        v->klucz = k;

        t = Root;

        if( !t )
            Root = v;
        else
            while( true )
                if( k < t->klucz )
                {

                    if( !t->l )
                    {
                        t->l = v;
                        break;
                    }
                    else if(v->klucz == t->klucz)
                    {
                        t->licznik1++;
                        break;
                    }

                    else if(v->klucz == t->l->klucz)
                    {
                        t->l->licznik1++;
                        break;
                    }
                    else t = t->l;
                }
                else
                {
                    if( !t->r )
                    {
                        t->r = v;
                        break;
                    }
                    else if(v->klucz == t->klucz)
                    {
                        t->licznik1++;
                        break;
                    }
                    else if(v->klucz == t->r->klucz)
                    {
                        t->r->licznik1++;
                        break;
                    }
                    else t = t->r;
                }


        v->u  = t;

        return Root;

    }

};




int main( )
{

    BSTdzw st;
    BST* Root=nullptr;

    c1 = c2 = c3 = "  ";
    c1 [ 0 ] = 218;
    c1 [ 1 ] = 196;
    c2 [ 0 ] = 192;
    c2 [ 1 ] = 196;
    c3 [ 0 ] = 179;

    ifstream file("PrideandPrejudice.txt");
    //ifstream file("TheAntiquary.txt");
    //ifstream file("RobinzonKruzo.txt");
    //ifstream file("SherlockHolmes.txt");
    //ifstream file("LostIllusions.txt");

    string nastep;


    unsigned int start_time = clock();
    while(!file.eof())
    {
        file >> nastep;
        for (int i=0; i<nastep.size(); ++i)
        {
            if (nastep[i]=='.' || nastep[i]==',' || nastep[i]=='?' || nastep[i]=='!' || nastep[i]=='\n' || nastep[i]=='-' || nastep[i]==':' || nastep[i]==';' || nastep[i]=='\'' || nastep[i] == '"' || nastep[i] == '(' || nastep[i] == ')')
            {
                nastep[i]=' ';
            }
        }

        for (int i=0; i<nastep.size(); ++i)
        {
            if (nastep[i]==' ')
            {
                string buf(nastep.begin(),nastep.begin()+i);
                if (buf!=" " && !buf.empty())
                    Root=st.wstawBST(Root,buf);
                nastep=string(nastep.begin()+i+1,nastep.end());
                i=0;
            }
        }
        if (nastep!=" " && !nastep.empty())
            Root=st.wstawBST(Root, nastep);
    }

    unsigned int end_time = clock();
    unsigned int search_time = end_time - start_time;



    cout << endl << endl;

    st.wypisBST ( "", "", Root );// выписываем дерево
    file.close();
    cout << "BST trwa: " << search_time << " time" <<  endl;


    file.open("PrideandPrejudice.txt");
    //file.open("TheAntiquary.txt");
    //file.open("RobinzonKruzo.txt");
    //file.open("SherlockHolmes.txt");
    //file.open("LostIllusions.txt");

    cout << "wysokosc: " << st.maxGlebok(Root) << endl;

    int ile=10000000;
    string* foo=new string [ile];

    int licznik2=0;
    while(!file.eof())
    {
        file >> nastep;

        for (int i=0; i<nastep.size(); ++i)
        {
            if (nastep[i]=='.' || nastep[i]==',' || nastep[i]=='?' || nastep[i]=='!' || nastep[i]=='\n' || nastep[i]=='-' || nastep[i]==':' || nastep[i]==';' || nastep[i]=='\'' || nastep[i] == '"' || nastep[i] == '(' || nastep[i] == ')')
            {
                nastep[i]=' ';
            }
        }

        for (int i=0; i<nastep.size(); ++i)
        {
            if (nastep[i]==' ')
            {
                string buf(nastep.begin(),nastep.begin()+i);
                if (buf!=" " && !buf.empty())
                {
                    ++licznik2;
                    foo[licznik2-1]=buf;
                }
                nastep=string(nastep.begin()+i+1,nastep.end());
                i=0;
            }
        }

        if (nastep!=" " && !nastep.empty())
        {
            ++licznik2;
            foo[licznik2-1]=nastep;
        }
    }

    int suma = 0;
    file.close();
    cout<<endl;
    srand (time(NULL));
    int random=rand() % (licznik2-1);
    for(int i=0; i < 100; ++i)
    {
        suma+= st.Szuk(foo[random],Root);
        random=rand() % (licznik2-1);
    }
    cout << suma << endl;
    cout << endl;
    delete [] foo;
    st.DFS (Root);
    delete Root;

    return 0;
}
