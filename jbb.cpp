#include <bits/stdc++.h>

using namespace std;

ifstream in("jbb.in");
ofstream out("jbb.out");

int n, b[10005], s[10005], f[10005], viz[10005], t, smax, a;
vector<pair<int, int>> v;

bool cmp(pair<int, int> x, pair<int, int> y){
    return (x.first-x.second)>(y.first-y.second);
}

int main()
{
    in>>n;
    for(int i=1; i<=n; i++){
        in>>b[i];
    }
    for(int i=1; i<=n; i++){
        in>>s[i];
    }
    for(int i=1; i<=n; i++){
        if(f[i]==0){
            int s1=0, s2=0, len=0, j=i;
            while(f[j]==0){
                len++;
                viz[len]=j;
                if(len%2==1){
                    s1+=b[j];
                }else{
                    s2+=b[j];
                }
                f[j]=1;
                j=s[j];
            }
            if(len%2==0){
                if(s1<s2){
                    swap(s1, s2);
                }
                a+=s1;
            }else{
                for(j=1; j<=len; j++){
                    viz[j+len]=viz[j];
                }
                t=s1+s2;
                smax=s1;
                s2+=b[viz[1]];
                if(s2>smax){
                    smax=s2;
                }
                for(j=3; j<=len; j+=2){
                    s1=s1-b[viz[j-2]]+b[viz[j+len-1]];
                    s2=t-s1;
                    s2=s2+b[viz[j-1]];
                    if(s1>smax){
                        smax=s1;
                    }
                    if(s2>smax){
                        smax=s2;
                    }
                }
                s1=smax;
                s2=t-smax;
                v.push_back({s1, s2});
            }
        }
    }
    sort(v.begin(), v.end(), cmp);
    for(int i=0; i<v.size(); i++){
        if(i%2==0){
            a+=v[i].first;
        }else{
            a+=v[i].second;
        }
    }
    out<<a;
    return 0;
}