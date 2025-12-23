// PunctSegment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>
using namespace std;

ifstream f("punctsegment.in");
ofstream g("punctsegment.out");

struct punct {
    int x, y;
    // int ord;
};

struct punct m, n, r, s;

int produs(struct punct p, struct punct q)
{
    return p.y * q.x - p.x * q.y;
}

int intoarce(struct punct a, struct punct b, struct punct c)
{
    // a.x = a.y = 0;
    b.x = b.x - a.x;
    c.x = c.x - a.x;
    b.y = b.y - a.y;
    c.y = c.y - a.y;
    if (produs(b, c) < 0) return -1;
    else if (produs(b, c) > 0) return 1;
    else return 0;
}

int intre(int x1, int x2, int x3)
{
    if ((x1 <= x3 && x3 <= x2) || (x2 <= x3 && x3 <= x1)) return 1;
    else return 0;
}

int contine_punct(struct punct a, struct punct b, struct punct c)
{
    if (!intoarce(a, b, c) && intre(a.x, b.x, c.x) && intre(a.y, b.y, c.y)) return 1;
    return 0;
}

int intersectie(struct punct a, struct punct b, struct punct c, struct punct d)
{
    if (intoarce(a, b, c) * intoarce(a, b, d) < 0 && intoarce(c, d, a) * intoarce(c, d, b) < 0 || contine_punct(a, b, c) || contine_punct(a, b, d) || contine_punct(c, d, a) || contine_punct(c, d, b)) return 1;
    return 0;
}

int main()
{
    f >> m.x >> m.y >> n.x >> n.y >> r.x >> r.y >> s.x >> s.y;
    if (intersectie(m, n, r, s)) g << "DA";
    else g << "NU";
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
