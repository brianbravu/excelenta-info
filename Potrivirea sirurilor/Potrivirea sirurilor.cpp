// Potrivirea sirurilor.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
using namespace std;

string s, t;
size_t f, g, p = 31, p_n = 1;
vector<size_t> v;

int main()
{
    cin >> s >> t;
    if (s.size() > t.size()) swap(s, t);
	for (size_t i = 0; i < s.size(); i++)
	{
		f = f * p + s[i];
		g = g * p + t[i];
		p_n *= p;
	}
	if (f == g) v.push_back(0);
	for (size_t i = s.size(); i < t.size(); i++)
	{
		g = g * p + t[i] - p_n * t[i - s.size()];
		if (f == g) v.push_back(i - s.size() + 1);
	}
	cout << v.size() << endl;
	for (size_t i = 0; i < min(1000, (int)v.size()); i++) cout << v[i] << ' ';
	cout << endl;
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
