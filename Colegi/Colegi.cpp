// Colegi.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <map>

using namespace std;

int main()
{
    int n, max1 = 0;
    string s, r;
    map<string, int> mp;
    map<string, int>::iterator itr;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> s;
        mp[s]++;/// frecventa prenumelui s creste cu 1
    }
    ///cout<<mp.rbegin()->first<<endl;
    for (itr = mp.begin(); itr != mp.end(); itr++)
    {
        ///cout<<itr->first<<" "<<itr->second<<endl;
        if (max1 < itr->second)
        {
            max1 = itr->second;
            r = itr->first;
        }
        else if (max1 == itr->second)
        {
            if (r > itr->first) r = itr->first;
        }
    }
    cout << r;
    return 0;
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
