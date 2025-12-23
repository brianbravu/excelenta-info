#include <bits/stdc++.h>
using namespace std;
ifstream fin("mere.in");
ofstream fout("mere.out");

vector<int> a[1001];
bool viz[1001];
int n,m, mere[1001], s;

void dfs(int nod)
{
  viz[nod]=1;
  s += mere[nod];
  int mereMax = 0, ns = 0;
  for(auto el:a[nod]){
      if(viz[el]==0){
        if(mere[el] > mereMax) {
            mereMax = mere[el];
            ns = el;
        //  cout<<ns<<" "<<mereMax<<endl;
        }
        viz[el] = 1;
      }
  }
    if(ns){
          //  cout<<"dfs("<<ns<<")\n";
        dfs(ns);
    }
}

int main() {
    int x, y;
    fin>>n;
    for(int i = 1; i <= n; ++ i)
        fin >> mere[i];
    for(int i=1;i<=n-1;i++)
    {
        fin>>x>>y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
    for(int i=1;i<=n;i++)
    {
      sort(a[i].begin(),a[i].end());
    }
    dfs(1);
    fout << s;
    return 0;
}