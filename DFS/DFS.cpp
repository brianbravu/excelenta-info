// DFS.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

vector<int> lista[101];
int n, m, vf;
bool viz[101];
stack<int> S;

void Citire()
{
    int x, y;
    cin >> n >> m >> vf;
    for (int i = 1; i <= m; i++)
    {
        cin >> x >> y;
        lista[x].push_back(y);
        lista[y].push_back(x);
    }
    for (int i = 1; i <= n; i++)
        sort(lista[i].begin(), lista[i].end(),greater<int>());
}

void DFS(int k)
{
    int x;
    S.push(k);
    while (!S.empty())
    {
        x = S.top();
        S.pop();
        if (viz[x] == 1)
            continue;
        viz[x] = 1;
        cout << x << ' ';
        for (int vecin : lista[x])
            if (!viz[vecin])
                S.push(vecin);
    }
}

int main()
{
    Citire();
    DFS(vf);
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
