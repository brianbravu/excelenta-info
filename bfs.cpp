#include <bits/stdc++.h>

using namespace std;
ifstream fin("BFS.in");
ofstream fout("BFS.out");
int n,m,x;
bitset<101> v;
int t[101];
vector<int> G[101];

void Bfs(int x)
{
    queue<int> q;
    v[x]=1;
    q.push(x);
    while(!q.empty())
    {
        int k=q.front();
        for(auto el:G[k])
            if(v[el]==0)
            {
                v[el]=1;
                t[el]=k;
                q.push(el);
            }
        fout<<k<<" ";
        q.pop();
    }
}

int main()
{
    fin>>n>>m>>x;
    int a,b;
    for(int i=1;i<=m;i++)
    {
        fin>>a>>b;
        G[a].push_back(b);
        G[b].push_back(a);
    }
    for(int i=1;i<=n;i++)
        sort(G[i].begin(),G[i].end());
    Bfs(x);
    return 0;
}