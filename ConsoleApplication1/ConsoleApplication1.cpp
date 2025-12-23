// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

const int nr = 10;
int numere[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
int tree[4 * nr];

void build_tree(int nod, int st, int dr) // Construim arborele
{
    if (st == dr)
    {
        tree[nod] = numere[st];
        return;
    }
    int mij = (st + dr) / 2;
    build_tree(2 * nod, st, mij);
    build_tree(2 * nod + 1, mij + 1, dr);
    tree[nod] = tree[2 * nod] + tree[2 * nod + 1];
}

void update(int pos, int val, int nod, int st, int dr) //Modifica nr. de pe pozitia pos in val
{
    if (pos<st || pos>dr) return; // Verificam daca intervalul curent e afectat de pos
    if (st == dr) // Daca ne aflam in pos, modificam valoarea
    {
        tree[nod] = val;
        return;
    }
    int mij = (st + dr) / 2; // Modificam recursiv fiecare jumatate
    update(pos, val, 2 * nod, st, mij);
    update(pos, val, 2 * nod + 1, mij + 1, dr);
    tree[nod] = tree[2 * nod] + tree[2 * nod + 1];
}

int query(int a, int b, int nod, int st, int dr) // Suma din intervalul [a,b]
{
    if (st > b || dr < a) return 0; // [st,dr] nu e inclus in [a,b]
    if (a <= st && b >= dr) return tree[nod]; // [st,dr] e inclus in [a,b]
    int mij = (st + dr) / 2;
    int s_st = query(a, b, 2 * nod, st, mij);
    int s_dr = query(a, b, 2 * nod + 1, mij + 1, dr);
    return s_st + s_dr;
}

int main()
{
    build_tree(1, 0, 9);
    cout << query(2, 7, 1, 0, 9) << endl;
    update(4, 100, 1, 0, 9);
    cout << query(2, 7, 1, 0, 9) << endl;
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
