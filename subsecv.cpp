#include <fstream>

using namespace std;

ifstream fin("subsecv.in");
ofstream fout("subsecv.out");

int n,v[10002];

int main()
{
    fin>>n;

    for(int i=1; i<=n; ++i)
    {
        int x;
        fin >> x;
        v[i]=x%n;
    }

    int sum;

    for(int i=1; i<=n; ++i)
    {
        sum=v[i];
        if (sum%n==0)
        {
            fout << i << " " << i;
            return 0;
        }
        for(int j=i+1; j<=n; ++j)
        {
            sum+=v[j];
            if (sum%n==0)
            {
                fout << i << " " << j;
                return 0;
            }
        }
    }

    return 0;
}