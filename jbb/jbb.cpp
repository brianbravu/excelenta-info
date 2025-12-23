// jbb.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>
#include <algorithm>
using namespace std;
ifstream f("jbb.in");
ofstream g("jbb.out");
int N, B[10005], S[10005], aux, viz[10005], A[10005], lg, s1, s2, sum, t, smax, nrc;
bool ok;
struct ciclu {
    int suma1, suma2;
};
ciclu c[10005];
bool cmp(ciclu c1, ciclu c2)
{
    return c1.suma1 - c1.suma2 > c2.suma1 - c2.suma2;
}
void dfs(int k)
{
    viz[k] = 1;
    lg = 0;
    ok = true;
    while (ok)
    {
        lg++;
        A[lg] = k;
        k = S[k];
        if (viz[k] == 1) ok = false;
        viz[k] = 1;
    }
}
int main()
{
    f >> N;
    for (int i = 1; i <= N; i++) f >> B[i];
    for (int i = 1; i <= N; i++) f >> S[i];
    for (int i = 1; i <= N; i++)
    {
        if (!viz[i])
        {
            s1 = s2 = 0;
            dfs(i);
            for (int j = 1; j <= lg; j++)
                {
                    if (j % 2) s1 += B[j];
                    else s2 += B[j];
                }
            if (!(lg % 2)) sum += max(s1, s2);
            else
            {
                for (int j = 1; j <= lg; j++)
                {
                    A[j + lg] = A[j];
                }
                t = s1 + s2;
                smax = s1;
                s2 += B[A[1]];
                if (s2 > smax) smax = s2;
                for (int j = 3; j <= lg; j++)
                {
                    if (!(j % 2))
                    {
                        s2 = s2 - B[A[j - 2]] + B[A[j + lg - 1]];
                        if (s2 > smax) smax = s2;
                    }
                    else
                    {
                        s1 = s1 - B[A[j - 2]] + B[A[j + lg - 1]];
                        if (s1 > smax) smax = s1;
                    }
                }
                nrc++;
                c[nrc].suma1 = smax;
                c[nrc].suma2 = t - smax;
            }
        }
    }
    sort(c + 1, c + nrc + 1, cmp);
    for (int i = 1; i <= nrc; i++)
    {
        if (i % 2) sum += c[i].suma1;
        else sum += c[i].suma2;
    }
    g << sum << '\n';
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
