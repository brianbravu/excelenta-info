// Dijkstra2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>
#include <vector>
#include <utility>
#include <queue>
using namespace std;

ifstream f("dijkstra2.in");
ofstream g("dijkstra2.out");

int n, m, p;
int dp[100005];

vector<pair<int, int>> lista[100005];
queue<int> noduri;

void citire()
{
    int x, y, cost;
    f >> n >> m >> p;
    for (int i = 0; i < m; i++)
    {
        f >> x >> y >> cost;
        lista[x].push_back({ y,cost });
        lista[y].push_back({ x,cost });
    }
}

void bellman_ford()
{
    for (int i = 1; i <= n; i++) dp[i] = -1;
    dp[p] = 0;
    noduri.push(p);
    while (!noduri.empty())
    {
        int nod = noduri.front();
        noduri.pop();
        for (auto elem : lista[nod])
        {
            int vecin = elem.first;
            int cost = dp[nod] + elem.second;
            if (dp[vecin] == -1 || dp[vecin] > cost)
            {
                dp[vecin] = cost;
                noduri.push(vecin);
            }
        }
    }
    for (int i = 1; i <= n; i++) g << dp[i] << ' ';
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
