///termenul n din sirul fibonnaci folosind exponentierea matriceala
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 2;


const int mod = 666013;

void copiere(ll a[N][N], ll b[N][N])
{
    for(int i=0;i<N;i++)
        for(int j=0;j<N;j++)
            a[i][j] = b[i][j];
}

void inmultire(ll a[N][N],ll b[N][N])
{
    ll p[N][N];
    for(int i=0;i<N;i++)
        for(int j=0;j<N;j++){
            p[i][j] = 0;
            for(int r=0;r<N;r++)
            {
                p[i][j] += a[i][r] * b[r][j] % mod;
                p[i][j]%=mod;
            }
        }
    copiere(a,p);
}

void putere(ll rez[N][N],int p)
{
    ll a[N][N] = {{1,0}, {0,1}};
    while(p)
    {
        if(p%2)
        {
            inmultire(a,rez);
        }
        inmultire(rez,rez);
        p/=2;
    }
    copiere(rez,a);
}

int main()
{
    int n;
    cin>>n;
    ll M[N][N] = { {0,1}, {1,1} };
    putere(M,n-1);
    cout<<(M[0][0]+M[1][0])%mod;
    return 0;
}
