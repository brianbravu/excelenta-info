// Rucsac1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

struct obiect { int G, V; };
struct obiect A[1001];

int n, GMax;
int dp[1001][10001]; // dp[i][j] = profitul maxim pentru i obiecte cu greutatea j

void Citire()
{
    cin >> n >> GMax;
    for (int i = 1; i <= n; i++) cin >> A[i].G >> A[i].V;
}

void Dinamica()
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= GMax; j++) dp[i][j] = dp[i - 1][j]; // nu folosim obiectul i
        for (int j = 1; j <= GMax - A[i].G; j++)
        {
            if (dp[i - 1][j]) // daca cu i-1 obiecte am obtinut greutatea j, atunci putem adauga obiectul i la obiectele anterioare
                dp[i][j + A[i].G] = max(dp[i - 1][j] + A[i].V, dp[i][j + A[i].G]);
        }
        // daca folosim obiectul i singur, atunci obtinem greutate A[i].G si valoare A[i].V
        dp[i][A[i].G] = max(dp[i][A[i].G], A[i].V);
    }
    int solutie = 0;
    for (int j = 1; j <= GMax; j++) solutie = max(solutie, dp[n][j]);
    cout << solutie << '\n';
}

int main()
{
    Citire();
    Dinamica();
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
