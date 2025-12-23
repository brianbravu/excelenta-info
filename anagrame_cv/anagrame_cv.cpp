// anagrame_cv.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <algorithm>

using namespace std;

char s[12];

int sol[12], viz[12];

bool ok;

int n;


int valid(int i, int top)
{
    if (top > 1)
    {
        if (strchr("aeiou", s[i - 1]) != 0)
        {
            if (strchr("aeiou", s[sol[top - 1] - 1]) != 0)
                return 0;
        }
        else
        {
            //if (strchr("aeiou", s[sol[k] - 1]) == 0)
            if (strchr("aeiou", s[sol[top - 1] - 1]) == 0)
                return 0;
        }
    }
    return 1;
}


void PrintSol()
{
    ok = true;
    for (int i = 1; i <= n; i++)
        cout << s[sol[i] - 1];
    cout << "\n";
}

void Back(int top)
{
    if (top == n + 1) PrintSol();
    else for (int i = 1; i <= n; i++)
        if (!viz[i] && valid(i, top))
        {
            viz[i] = 1;
            sol[top] = i;
            Back(top + 1);
            viz[i] = 0;
        }
}


int main()
{
    int nrc = 0, nrv = 0;
    cin.get(s, 12);
    n = strlen(s);
    for (int i = 0; i < n; i++)
    {
        if (strchr("aeiou", s[i]) == 0)
            nrc++;
        else
            nrv++;
    }


    sort(s, s + n);
    Back(1);
    if (!ok)
        cout << "IMPOSIBIL";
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
