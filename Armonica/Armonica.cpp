// Armonica.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;
ifstream f("armonica.in");
ofstream g("armonica.out");
size_t b;
vector<size_t> divizori(size_t n)
{
    vector<size_t> div;
    for (size_t d = 1; d <= sqrt(n); d++)
    {
        if (n % d)
            continue;
        div.push_back(d);
        if (d != n / d)
            div.push_back(n / d);
    }
    return div;
}
void sol55()
{
    vector<pair<size_t, size_t>> sol;
    sol.push_back({ b,b });
    for (size_t a = b / 2 + 1; a < b; a++)
    {
        size_t r = 2 * a - b;
        if (!((a * b) % r))
        {
            size_t c = (a * b) / r;
            sol.push_back({ a,c });
            sol.push_back({ c,a });
        }
    }
    g << sol.size() << '\n';
    for (auto elem : sol)
        g << elem.first << ' ' << elem.second << '\n';
}
void sol100()
{
    set<pair<size_t, size_t>> sol;
    vector<size_t> div = divizori(b);
    sort(div.begin(), div.end());
    sol.insert({ b,b });
    for (size_t i = 0; i < div.size(); i++)
        for (size_t j = i + 1; j < div.size(); j++)
        {
            size_t p = div[i], q = div[j];
            size_t a = b * (p + q) / (2 * q);
            size_t c = b * (p + q) / (2 * p);
            sol.insert({ a,c });
            sol.insert({ c,a });
        }
    g << sol.size() << '\n';
    for (auto elem : sol)
        g << elem.first << ' ' << elem.second << '\n';
}
int main()
{
    f >> b;
    // sol55();
    sol100();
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
