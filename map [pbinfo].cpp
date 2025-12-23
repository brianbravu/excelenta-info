#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
int main()
{
    ifstream cin("map.in");
    ofstream cout("map.out");
    ll n,x;
    ///  (x)(frecv x)     
    map <ll,  ll> mp; ///structura STL
    ///map<string,ll> lc;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>x;
        mp[x]++; ///frecventa lui x creste cu 1
        cout<<mp[x]<<" ";
    }
    return 0;
}
