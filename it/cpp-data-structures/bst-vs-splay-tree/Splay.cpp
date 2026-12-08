#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <iterator>
#include <algorithm>
using namespace std;


string c1,c2,c3;

struct splay
{
    string klucz;
    int licznik=1;
    splay* l;
    splay* r;
};

class SplayTree
{
    public:
        SplayTree()
        {
        }


        splay* RR_Rotate(splay* k2)
        {
            splay* k1 = k2->l;
            k2->l = k1->r;
            k1->r = k2;
            return k1;
        }


        splay* LL_Rotate(splay* k2)
        {
            splay* k1 = k2->r;
            k2->r = k1->l;
            k1->l = k2;
            return k1;
        }


        splay* Splay(string klucz, splay* Root)
        {
            if (!Root)
                return NULL;
            splay header;

            header.l = header.r = NULL;
            splay* LeftTreeMax = &header;
            splay* RightTreeMin = &header;
            while (1)
            {
                if (klucz < Root->klucz)
                {
                    if (!Root->l)
                        break;
                    if (klucz < Root->l->klucz)
                    {
                        Root = RR_Rotate(Root);

                        if (!Root->l)
                            break;
                    }

                    RightTreeMin->l = Root;
                    RightTreeMin = RightTreeMin->l;
                    Root = Root->l;
                    RightTreeMin->l = NULL;
                }
                else if (klucz > Root->klucz)
                {
                    if (!Root->r)
                        break;
                    if (klucz > Root->r->klucz)
                    {
                        Root = LL_Rotate(Root);

                        if (!Root->r)
                            break;
                    }

                    LeftTreeMax->r = Root;
                    LeftTreeMax = LeftTreeMax->r;
                    Root = Root->r;
                    LeftTreeMax->r = NULL;
                }
                else
                    break;
            }

            LeftTreeMax->r = Root->l;
            RightTreeMin->l = Root->r;
            Root->l = header.r;
            Root->r = header.l;
            return Root;
        }

        splay* New_Node(string klucz)
        {
            splay* p_node = new splay;
            if (!p_node)
            {
                fprintf(stderr, "Brak pamięci!\n");
                exit(1);
            }
            p_node->klucz = klucz;
            p_node->l = p_node->r = NULL;
            return p_node;
        }

        splay* Insert(string klucz, splay* Root)
        {

            if (klucz.empty() || klucz==" ")
            return Root;

            if (Root!=nullptr && !Root->klucz.empty() && klucz==Root->klucz)
            {
            Root->licznik++;
            return Root;
            }

            static splay* p_node = NULL;
            if (!p_node)
                p_node = New_Node(klucz);
            else
                p_node->klucz = klucz;
            if (!Root)
            {
                Root = p_node;
                p_node = NULL;
                return Root;
            }
            Root = Splay(klucz, Root);
            if (klucz < Root->klucz)
            {
                p_node->l = Root->l;
                p_node->r = Root;
                Root->l = NULL;
                Root = p_node;
            }
            else if (klucz > Root->klucz)
            {
                p_node->r = Root->r;
                p_node->l = Root;
                Root->r = NULL;
                Root = p_node;
            }
            else
            {
                Root->licznik++;
                return Root;
            }
            p_node = NULL;
            return Root;
        }

        int Find(string klucz, splay* Root)
        {

            int n=0;

            if (!Root || klucz.empty())
                return n;

            splay* temp=Root;

            while(true)
            {

                if (klucz>temp->klucz)
                {
                    ++n;
                    temp=temp->r;
                }
                else if (klucz<temp->klucz)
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

        splay* Search(string klucz, splay* Root)
        {
            return Splay(klucz, Root);
        }

        void InOrder ( string sp, string sn, splay * v )
        {
        string s;


        if( v )
        {
        s = sp;
        if( sn == c1 ) s [ s.length( ) - 2 ] = ' ';
        InOrder ( s + c3, c1, v->r );

        s = s.substr ( 0, sp.length( ) - 2 );
        cout << s << sn << v->klucz << " " << v->licznik << endl;

        s = sp;
        if( sn == c2 ) s [ s.length( ) - 2 ] = ' ';
        InOrder ( s + c3, c2, v->l );
        }

        }

        void Release ( splay * v )
        {
        if( v )
        {
        Release ( v->l );
        Release ( v->r );
        delete v;
        }
        }

int maxGlebok(splay* Root)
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

};


int main()
{

    SplayTree st;
    splay* Root;
    Root = NULL;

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
        for (int i=0;i<nastep.size();++i)
        {
        if (nastep[i]=='.' || nastep[i]==',' || nastep[i]=='?' || nastep[i]=='!' || nastep[i]=='\n' || nastep[i]=='-' || nastep[i]==':' || nastep[i]==';' || nastep[i]=='\'' || nastep[i] == '"' || nastep[i] == '(' || nastep[i] == ')')
            {
            nastep[i]=' ';
            }
        }

        for (int i=0;i<nastep.size();++i)
        {
            if (nastep[i]==' ')
            {
                string buf(nastep.begin(),nastep.begin()+i);
                if (buf!=" " && !buf.empty())
                Root=st.Insert(buf,Root);
                nastep=string(nastep.begin()+i+1,nastep.end());
                i=0;
            }
        }
        if (nastep!=" " && !nastep.empty())
            Root=st.Insert(nastep,Root);
    }

    unsigned int end_time = clock();
    unsigned int search_time = end_time - start_time;

    cout << endl << endl;


    st.InOrder("","",Root);
    cout << "Splay trwa: " << search_time << " time" << endl;
    file.close();

    cout << st.maxGlebok(Root) << endl;

    //file.open("PrideandPrejudice.txt");
    //file.open("TheAntiquary.txt");
    //file.open("RobinzonKruzo.txt");
    //file.open("SherlockHolmes.txt");
    //file.open("LostIllusions.txt");

    int ile=10000000;

    string* foo=new string [ile];
    int licz=0;
        while(!file.eof())
        {
        file >> nastep;
        for (int i=0;i<nastep.size();++i)
        {
        if (nastep[i]=='.' || nastep[i]==',' || nastep[i]=='?' || nastep[i]=='!' || nastep[i]=='\n' || nastep[i]=='-' || nastep[i]==':' || nastep[i]==';' || nastep[i]=='\'' || nastep[i] == '"' || nastep[i] == '(' || nastep[i] == ')')
            {
            nastep[i]=' ';
            }
        }

        for (int i=0;i<nastep.size();++i)
        {
            if (nastep[i]==' ')
            {
                string buf(nastep.begin(),nastep.begin()+i);
                if (buf!=" " && !buf.empty())
                {
                ++licz;
                foo[licz-1]=buf;
                }
                nastep=string(nastep.begin()+i+1,nastep.end());
                i=0;
            }
        }

                if (nastep!=" " && !nastep.empty())
                {
                ++licz;
                foo[licz-1]=nastep;
                }

        }
    int suma = 0;
    file.close();
    cout<<endl;
    srand (time(NULL));
    int random=rand() % (licz-1);
    for(int i=0;i<100;++i)
    {

        suma+= st.Find(foo[random],Root);
        random=rand() % (licz-1);
    }

    cout << endl << suma << endl;
    st.Release(Root);
    delete [] foo;

    return 0;
}
