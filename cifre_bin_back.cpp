#include <bits/stdc++.h>

using namespace std;

int n , m , st[30] , nrcif , v[30] , nrcif1 , nrcif0;

int afisare()
{
    for(int i = 1 ; i <= nrcif ; i++)
        cout << st[i];
    cout << '\n';
}

int valid(int k)
{
    int nrcif00 = 0 , nrcif11 = 0;
    for(int i = 1 ; i <= k ; i++)
        if(st[i] == 0) nrcif00++;
        else nrcif11++;
    if(nrcif00 <= nrcif0 && nrcif11 <= nrcif1) return 1;
    else return 0;
}

void back(int k)
{
    for(int i = 0 ; i <= 1 ; i++)
    {
        st[k] = i;
        if(valid(k))
        {
            if(k == nrcif) afisare();
            else back(k + 1);
        }
    }
}

int main()
{
    cin >> n;
    while(n != 0)
    {
        v[++nrcif] = n % 2;
        n /= 2;
    }
    for(int i = 1 ; i <= nrcif ; i++)
    {
        if(v[i] == 0) nrcif0++;
        else nrcif1++;
    }
    back(1);
}