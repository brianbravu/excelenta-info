// Arbore.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct muchie {
    int x, y, cost;
};

int n, m;
vector<struct muchie> v, sol;
vector<int> daddy;

void citire()
{
    cin >> n >> m;
    for (int i = 0; i < m; i++)
    {
        struct muchie aux;
        cin >> aux.x >> aux.y >> aux.cost;
        v.push_back(aux);
    }
}

bool comp(const struct muchie& st, const struct muchie& dr)
{
    return st.cost < dr.cost;
}

int big_daddy(int node)
{
    int aux = node;
    while (aux != daddy[aux]) aux = daddy[aux];
    while (node != daddy[node])
    {
        int r = node;
        daddy[node] = aux;
        node = daddy[r];
    }
    return node;
}

void apm()
{
    daddy.resize(n);
    for (int i = 0; i < n; i++) daddy[i] = i;
    sort(v.begin(), v.end(), comp);
    for (auto edge : v)
    {
        if (sol.size() == n - 1) return;
        int xbd = big_daddy(edge.x);
        int ybd = big_daddy(edge.y);
        if (xbd == ybd) continue;
        daddy[xbd] = ybd;
        sol.push_back(edge);
    }
}

void afisare()
{
    for (auto edge : sol) cout << edge.x << ' ' << edge.y << ' ' << edge.cost << endl;
}

int main()
{
    citire();
    apm();
    afisare();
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
