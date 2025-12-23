// IntersectieSegmente.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>
using namespace std;

ifstream fin("intersectiesegmente.in");
ofstream fout("intersectiesegmente.out");

int X1, Y1, X2, Y2, X3, Y3, X4, Y4, d1, d2, d3, d4;
int det(int X1, int Y1, int X2, int Y2, int X3, int Y3)
{
    return (X2 - X1) * (Y3 - Y1) - (X3 - X1) * (Y2 - Y1);
}

int pctsegm(int x1, int y1, int x2, int y2, int x3, int y3)
{
    int d = det(x1, y1, x2, y2, x3, y3);
    if (d != 0)
        return 0;
    if (x1 == x3 && y1 == y3)
        return 1;
    if (x2 == x3 && y2 == y3)
        return 1;
    if ((x3 - x1) * (x3 - x2) < 0 || (y3 - y1) * (y3 - y2) < 0)
        return 1;
    else
        return 0;
}

int main()
{
    fin >> X1 >> Y1 >> X2 >> Y2 >> X3 >> Y3 >> X4 >> Y4;
    if (pctsegm(X1, Y1, X2, Y2, X3, Y3))
        fout << "DA";
    else
        if (pctsegm(X1, Y1, X2, Y2, X4, Y4))
            fout << "DA";
        else
            if (pctsegm(X3, Y3, X4, Y4, X1, Y1))
                fout << "DA";
            else
                if (pctsegm(X3, Y3, X4, Y4, X2, Y2))
                    fout << "DA";
                else
                {
                    d1 = det(X3, Y3, X4, Y4, X1, Y1);
                    d2 = det(X3, Y3, X4, Y4, X2, Y2);
                    d3 = det(X1, Y1, X2, Y2, X3, Y3);
                    d4 = det(X1, Y1, X2, Y2, X4, Y4);

                    if (d1 * d2 < 0 && d3 * d4 < 0)
                        fout << "DA";
                    else
                        fout << "NU";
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
