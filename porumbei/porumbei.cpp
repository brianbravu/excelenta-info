// porumbei.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>
#include <bitset>

using namespace std;

ifstream f("porumbei.in");
ofstream g("porumbei.out");

bitset <2000000000> bs;
long long n, a, x, y, p = 1, putere = 1;

int main()
{
	bs[0] = 1;
	f >> a >> n;
	for (int i = 1; i <= n; i++)
	{
		putere = (putere * a) % n;
		if (bs[putere])
		{
			y = i;
			break;
		}
		bs[putere] = i;
	}
	while (p != putere)
	{
		p = (p * a) % n;
		x++;
	}
	g << x << ' ' << y;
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
