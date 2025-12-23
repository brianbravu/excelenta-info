#include <fstream>

using namespace std;

ifstream cin("pacman_xi.in");
ofstream cout("pacman_xi.out");

long long n,m,a[55][55];

int main()
{

    cin>>n>>m;
    a[1][1]=1;

    for(int i=1;i<=n;i++)
        for(int j=2;j<=m;j++)
            a[i][j] = a[i-1][j-1]+a[i][j-1];

    cout<<a[n][m]<<endl;
    return 0;
}