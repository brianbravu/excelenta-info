// exponentiere matrice.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>
#define MOD 1000000007
using namespace std;
ifstream f("exponentiere.in");
ofstream g("exponentiere.out");
int n;
void inmultire(int A[50][50], int B[50][50])
{
	// Calculeaza A*B si stoceaza rezultatul in matricea A
	// Rezultatul va avea n linii sau q coloane
	int C[50][50];
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			C[i][j] = 0;
			for (int k = 0; k < n; k++)
			{
				C[i][j] = (A[i][k] * B[k][j]) % MOD;
				C[i][j] %= MOD;
			}
		}
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++) A[i][j] = C[i][j];
	}
}
void putere(int A[50][50], int k)
{
	// Calculeaza A^k si stoceaza rezultatul in matricea A
	int C[50][50];
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++) C[i][j] = (i==j);
	}
	while (k)
	{
		if (k % 2) inmultire(C, A);
		inmultire(A, A);
		k /= 2;
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++) A[i][j] = C[i][j];
	}
}
void afisare(int A[50][50])
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++) g << A[i][j] << ' ';
		g << '\n';
	}
}
int main()
{
	int A[50][50], k;
	f >> n >> k;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++) f >> A[i][j];
	}
	putere(A, k);
	afisare(A);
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
