// Fill.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>

std::ifstream fin("fill.in");
std::ofstream fout("fill.out");

int n, m, v[101][101], cnt; // cnt - nr de continente
// v - harta planetei v[i][j] = 1 daca e uscat 0 in caz contrar

void Fill(int x, int y)
{
	v[x][y] = 2; ///coloram zona
	if (x - 1 != 0 && v[x - 1][y] == 1)
		Fill(x - 1, y); ///daca spre NORD este zona de uscat necolorata ne vom deplasa
	if (x + 1 <= n && v[x + 1][y] == 1)
		Fill(x + 1, y); ///daca spre SUD este zona de uscat necolorata continuam colorarea
	if (y - 1 > 0 && v[x][y - 1] == 1)
		Fill(x, y - 1); ///daca spre VEST este zona de uscat necolorata continuam colorarea
	if (y + 1 <= m && v[x][y + 1] == 1)
		Fill(x, y + 1); ///daca spre EST este zona de uscat necolorata continuam colorarea
}

int main()
{
    fin >> n >> m;
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= m; j++)
			fin >> v[i][j]; // citim harta
	cnt = 0; // initial 0 continente
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= m; j++)
			if (v[i][j] == 1) // verificam daca exista zone de uscat necolorate
			{
				cnt++;     ///crestem contorul
				Fill(i, j); ///coloram incepand cu i,j;
			}
    fout << cnt << '\n';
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
