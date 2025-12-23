// Oglinda.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <algorithm>

size_t n;
std::string s, st;
std::vector<std::string> v;

void afisare()
{
    std::cout << v.front() << '\n';
}

bool valid(size_t k)
{
    char sk = s.at(k), stk = st.at(k);
    if (sk == stk) return valid(k + 1);
    return (sk < stk);
}

void back(size_t k)
{
    for (size_t i = 0; i < n; i++)
    {
        st = s.substr(0,i);
        std::string aux = st;
        std::reverse(aux.begin(), aux.end());
        st.append(aux);
        if (valid(k))
        {
            if (st.length() == s.length()) v.push_back(st);
            else back(k + 1);
        }
    }
}

int main()
{
    std::cin >> n;
    std::cin>>s;
    back(1);
    std::sort(v.begin(), v.end(),std::greater<std::string>());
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
