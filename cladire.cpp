#include <fstream>
using namespace std;
ifstream cin("cladire.in");
ofstream cout("cladire.out");
int a[1001][1001];
int main()
{
    int n , m;
    cin >> n >> m;
    for(int i = 1 ; i <= n ; ++i)
        a[i][1]=1;
    for(int i = 1 ; i <= m ; ++i)
        a[1][i]=1;
    for(int i = 2 ; i <= n ; ++i)
        for(int j = 2 ; j <= m ; ++j)
            a[i][j]=(a[i][j-1]+a[i-1][j])%9901;
    cout << a[n][m];
}