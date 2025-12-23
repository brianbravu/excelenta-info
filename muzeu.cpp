#include <bits/stdc++.h>
using namespace std;
ifstream fin("muzeu.in");
ofstream fout("muzeu.out");
int a[251][251];
int di[4]={1,-1,0,0};
int dj[4]={0,0,1,-1};
void afis(int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            fout<<a[i][j]<<" ";
        }
        fout<<endl;
    }
}
bool valid(int i,int j,int n)
{
    if(i<0 || i>=n || j<0 || j>=n)
        return false;
    if(a[i][j]!=-1)
        return false;
    return true;
}
void lee(int n)
{

    queue<pair<int,int>> q;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(a[i][j]==0)
                q.push({i,j});
        }
    }
    while(!q.empty())
    {
        int i=q.front().first,j=q.front().second;
        for(int k=0;k<4;k++)
        {
            int ni=i+di[k];
            int nj=j+dj[k];
            if(!valid(ni,nj,n))
                continue;
            a[ni][nj]=a[i][j]+1;
            q.push({ni,nj});
        }
        q.pop();
    }
}
int main()
{
    int n;
    fin>>n;
    for(int i=0;i<n;i++)
    {
        char x;
        for(int j=0;j<n;j++)
        {
            fin>>x;
            switch(x)
            {
            case '.':
                a[i][j]=-1;
                break;
            case 'P':
                a[i][j]=0;
                break;
            case '#':
                a[i][j]=-2;
                break;
            }
        }

    }
    lee(n);
    afis(n);
    return 0;
}