#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

ifstream fin("atestat.in");
ofstream fout("atestat.out");

int main()
{
    char s[251];
    fin.getline(s, 251);
    fin.close();

    ///task 1
    char s1[251];
    strcpy(s1, s);
    strupr(s1);
    cout<<s1<<endl;

    ///task 2
    int c=0;
    for(int i=0; i<strlen(s); i++){
        if(!strchr("aeiou ", s[i]))
            c++;
    }
    cout<<c<<endl;

    ///task 3
    c=0;
    char* p;
    for(p=strtok(s, " "); p; p=strtok(NULL, " ")) c++;
        fout<<c;
    fout.close();
    return 0;
}
