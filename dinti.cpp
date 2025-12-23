#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,k=0,c,nrc;
    cin>>n;
    ///c=log2(n&-n); /// n&-n --> returneaza ultimul bit semnificativ
    nrc=(1<<n)-1;

    for(int i=1; i<=nrc; i++)
    {
        n=i;
        k=1;
        while(n%2==0)
        {
            n=n/2;
            k++;
        }
        cout<<k<<" ";
    }
    return 0;
}
