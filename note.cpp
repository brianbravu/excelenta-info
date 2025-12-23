#include <iostream>
#include <cstring>
using namespace std;

int main()
{
  char s[101],*p,cuv[101];
  char note[8][4] = {"DO", "RE", "MI", "FA", "SOL", "LA", "SI"};
    int i,gasit=0;
    cin.getline(s,101);
    p=strtok(s, " ");
    while(p!=NULL)
    {
        int ok=0;
        for(i=0; i<7; i++) ///testez cu toate notele muz
        {
            if(strstr(p, note[i]) != NULL)
                ok=1;
        }
        if(ok){
                cout<<p<<endl;
                gasit=1;
        }
        p=strtok(NULL, " ");
    }
    if(gasit==0)
        cout<<"nu exista";
    return 0;
}