///Atestat C++ Subiectul 19
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

ifstream fin("atestat.in");
ofstream fout("atestat.out");

int main()
{
    char s[51];
    fin.getline(s, 51);
    fin.close();

    ///task 1
    char s1[251];
    strcpy(s1, s);
    strupr(s1);
    cout<<s1<<endl;

    ///task 2
    for(int i=0; i<strlen(s); i++)
        if(s[i]!=' ')
            cout<<s[i];
    ///task 3
    char* p=strtok(s, " ");
    for(int i=0; i<(strlen(p)+1)/2; i++){
        for(int k=0; k<strlen(p)-i; k++)
            if(k<i) fout<<" ";
            else fout<<p[k];
        fout<<endl;
    }
    fout.close();
    return 0;
}
