#include <iostream>
using namespace std;
int a[105][105];
int main()
{
    int n,k,nr=0;
    cin>>n>>k;
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++)
            if(i!=j)
                a[i][j]=1;
    for(int i=1;i<=n;i++,cout<<'\n')
        for(int j=1;j<=n;j++)
        {
            if(i%k==j%k)
                a[i][j]=a[j][i]=0;
            cout<<a[i][j]<<" ";
        }
    return 0;
}