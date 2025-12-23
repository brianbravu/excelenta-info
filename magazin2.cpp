#include <bits/stdc++.h>
using namespace std;

int main()
{
    ifstream cin("magazin.in");
    ofstream cout("magazin.out");
    int n,x,poz,maxx,m;
    vector<vector<int>> a;
    string s,nume;
    std::vector<int>::iterator lwr;

    cin>>n;
    cin>>s;
    a.resize(30); ///aloc spatiu pentru fiecare litera
    for(int i=0;i<s.size();i++){
        int cod =s[i]-'a';  ///ex: s[i]='c'  cod='c'-'a'=2
        a[cod].push_back(i);
    }
/**
    for(int i=0;i<30;i++){
        if(a[i].size()>0){
            cout<<char(i+'a')<<":";
            for(auto el:a[i]){  ///afisez toate pozitiile unde se gaseste char a[i]
                cout<<el<<" ";
            }
            cout<<endl;
        }
    }
*/
    cin>>m;
    for(int i=0;i<m;i++){
        cin>>nume;
        map<char,int> mp;
        maxx=0; ///retin pozitia ultimului caracter folosit din s
        for(int j=0;j<nume.size();j++){
            mp[nume[j]]++; ///numar frecventa de ap a fiecarui char din string
        }
        ///ch.first [litera curenta]    ch.second [frecv de ap a literei crt]
        for(auto ch:mp){ ///iau toate caracterele distincte din nume
            maxx=max(maxx, a[ch.first-'a'][ch.second-1]);
        }
        cout<<maxx+1<<endl;
    }

    return 0;
}