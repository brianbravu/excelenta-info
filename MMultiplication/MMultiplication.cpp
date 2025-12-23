// MMultiplication.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>
using namespace std;
ifstream f("mmultiplication.in");
ofstream g("mmultiplication.out");
int m, n, p, q;
int A[1000][1000], B[1000][1000], C[1000][1000];
void inmultire()
{
	// Calculeaza A*B si rezultatul e stocat in matricea A
	// Rezultatul va avea n linii sau q coloane
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < q; j++)
		{
			C[i][j] = 0;
			for (int k = 0; k < m; k++) C[i][j] += A[i][k] * B[k][j];
		}
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < q; j++) A[i][j] = C[i][j];
	}
}
int main()
{
	f >> n >> m;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++) f >> A[i][j];
	}
	f >> p >> q;
	for (int i = 0; i < p; i++)
	{
		for (int j = 0; j < q; j++) f >> B[i][j];
	}
	if (m != p) g << -1;
	else
	{
		inmultire();
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < q; j++) g << A[i][j] << ' ';
			g << '\n';
		}
	}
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
