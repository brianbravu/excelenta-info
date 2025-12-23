///Atestat C++ Subiectul 18
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

ifstream fin("atestat.in");
ofstream fout("atestat.out");

int main()
{
    char s[101];
    fin.getline(s, 101);
    fin.close();

    ///task 1
    char s1[251];
    strcpy(s1, s);
    strlwr(s1);
    cout<<s1<<endl;

    ///task 2
    strcpy(s1, s);
    char* p;
    for(p=strtok(s1, " "); p; p=strtok(NULL, " "))
        cout<<p<<endl;

    ///task 3
    int c=0;
    for(int i=0; i<strlen(s); i++)
        if(strchr("0123456789", s[i]))
            c++;
    fout<<c;
    fout.close();
    return 0;
}
