#include <iostream>

using namespace std;
int dp[1001][10001],g[1001],gmax,n;
int main()
{
    ///dp[i][j]=nr minim de case pentru a optine j bomboane din primele i case dp[i][j]=min(dp[i][j],dp[i-1][j-g[i]]+1)
    cin>>n>>gmax;
    for(int i=1;i<=n;i++)
        cin>>g[i];
    for(int i=1;i<=n;i++)
        for(int j=1;j<=gmax;j++)
            dp[i][j]=1001; ///initializare valoare mare
    dp[1][g[1]]=1;///prima casa
    for(int i=2;i<=n;i++)
    {
        ///nu folosim bomboanele de la casa i
        for(int j=1;j<=gmax;j++)
            dp[i][j]=dp[i-1][j];
        ///combinam bomboanele de la casa i cu bomboane anterioare
        for(int j=1;j<=gmax-g[i];j++)
            if(dp[i-1][j]!=1001)
                dp[i][j+g[i]]=min(dp[i][j+g[i]],dp[i-1][j]+1);
        ///cand folosim doar bomboanele de la casa i
        dp[i][g[i]]=1;
    }
    if(dp[n][gmax]==1001)
        cout<<"NU";
    else
        cout<<dp[n][gmax];
    return 0;
}
