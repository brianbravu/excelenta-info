// Dijkstra.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>
#include <vector>
#include <utility>
#include <queue>
#include <climits>
using namespace std;

ifstream f("dijkstra.in");
ofstream g("dijkstra.out");

int n, m, p;
int dp[100005], inq[100005];

vector<pair<int, int>> lista[100005];
priority_queue<pair<int, int>> noduri;

void citire()
{
    int x, y, cost;
    f >> n >> m;
    p = 1;
    for (int i = 0; i < m; i++)
    {
        f >> x >> y >> cost;
        lista[x].push_back(make_pair(y, cost));
    }
}

void afisare()
{
    for (int i = 2; i <= n; i++)
        if (dp[i] == INT16_MAX) g << 0 << ' ';
        else g << dp[i] << ' ';
}

void bellman_ford()
{
    for (int i = 1; i <= n; i++) dp[i] = INT16_MAX;
    dp[p] = 0;
    noduri.push({ 0,p });
    while (!noduri.empty())
    {
        int nod = noduri.top().second;
        noduri.pop();
        if (inq[nod]) continue;
        inq[nod] = 1;
        for (auto elem : lista[nod])
        {
            int vecin = elem.first, cost = elem.second;
            if (dp[nod] + cost < dp[vecin])
            {
                dp[vecin] = dp[nod] + cost;
                if (!inq[vecin]) noduri.push({ -dp[vecin],vecin });
            }
        }
    }
    afisare();
}

int main()
{
    citire();
    bellman_ford();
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
