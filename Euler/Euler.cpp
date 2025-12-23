// Euler.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_set>
using namespace std;

ifstream f("euler.in");
ofstream g("euler.out");

vector<int> adj[201];
int n;

struct pair_hash
{
	template <class T>
	std::size_t operator() (const std::pair<T, T>& pair) const {
		if (pair.first == pair.second)
			return std::hash<T>()(pair.first);
		return std::hash<T>()(pair.first) ^ std::hash<T>()(pair.second);
	}
}; 

void citire()
{
	f >> n;
	int x, y;
	while (f >> x >> y)
	{
		adj[x].push_back(y);
		adj[y].push_back(x);
	}
}

unordered_set<pair<int, int>, pair_hash> visited;
vector<int> ciclu;

void dfs(int nod)
{
	for (auto vecin : adj[nod])
	{
		pair<int, int> muchie = { nod,vecin };
		if (visited.count(muchie)) continue;
		visited.insert(muchie);
		visited.insert({ vecin,nod });
		dfs(vecin);
	}
	ciclu.push_back(nod);
}

int main()
{
	citire();
	dfs(1);
	g << ciclu.size() << '\n';
	for (auto itr : ciclu) g << itr << ' ';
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
