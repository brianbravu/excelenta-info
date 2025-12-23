// kmax.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int n, k, s;
vector<int> v;
int main()
{
    cin >> n;
    int aux;
    for (int i = 0; i < n; i++)
    {
        cin >> aux;
        v.push_back(aux);
    }
    sort(v.begin(), v.end());
    cin >> k;
    for (int i = 0; i < v.size(); i++)
    {
        if (i < k) s += (-1) * v[i];
        else s += v[i];
    }
    cout << s;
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
