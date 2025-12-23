// MosCraciun.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>

std::ifstream f("moscraciun.in");
std::ofstream g("moscraciun.out");

int m, n, a[101][101], k; // a - harta polului nord		k - nr de spiridusi recuperati

void Fill(int x, int y)
{
	if (a[x][y] == 3) k++;
	a[x][y] = -1; // coloram zona unde gasim un spiridus
	if (x + 1 <= n && a[x + 1][y] > 0)
		Fill(x + 1, y);
	if (x - 1 >= 1 && a[x - 1][y] > 0)
		Fill(x - 1, y);
	if (y + 1 <= m && a[x][y + 1] > 0)
		Fill(x, y + 1);
	if (y - 1 >= 1 && a[x][y - 1] > 0)
		Fill(x, y - 1);
}

int main()
{
	int x = 0, y = 0; // x, y - coordonatele lui Mos Craciun
	f >> n >> m;
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= m; j++)
		{
			f >> a[i][j]; // citim harta
			if (a[i][j] == 2) // daca l-am gasit pe Mos Craciun ii retinem coordonatele
			{
				x = i;
				y = j;
			}
		}
	Fill(x, y);
	g << k << '\n';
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
