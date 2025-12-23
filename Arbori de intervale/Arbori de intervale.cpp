// Arbori de intervale.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <fstream>
#include <climits>
using namespace std;

ifstream f("arbint.in");
ofstream g("arbint.out");

struct nod
{
    int value, left_bound, right_bound;
    nod* left_child, * right_child;
};

int n, m, A[100000];

nod* create_nod(int* v, int left_bound, int right_bound)
{
    nod* q = new nod;
    q->left_bound = left_bound;
    q->right_bound = right_bound;
    if (left_bound==right_bound)
    {
        q->value = A[left_bound];
        q->left_bound = NULL;
        q->right_bound = NULL;
        return q;
    }
    int mij = (left_bound + right_bound) / 2;
    q->left_child = create_nod(v, left_bound, mij);
    q->right_child = create_nod(v, mij + 1, right_bound);
    q->value = max(q->left_child->value, q->right_child->value);
    return q;
}

void free_nod(nod* r)
{
    if (!r) return;
    free_nod(r->left_child);
    free_nod(r->right_child);
    delete r;
}

void update(nod* r, int pos, int val)
{
    if (pos<r->left_bound || pos>r->right_bound) return;
    if (r->left_bound == r->right_bound)
    {
        r->value = val;
        return;
    }
    update(r->left_child, pos, val);
    update(r->right_child, pos, val);
    r->value = max(r->left_child->value, r->right_child->value);
}

int query(nod* r, int a, int b)
{
    if (r->right_bound<a || r->left_bound>b) return -1;
    if (r->left_bound>=a && r->right_bound<=b) return r->value;
    int s = query(r->left_child, a, b);
    int t = query(r->right_child, a, b);
    return max(s, t);
}

int main()
{
    int c, x, y;
    f >> n >> m;
    for (int i = 0; i < n; i++) f >> A[i];
    nod* q = create_nod(A, 0, n - 1);
    for (int i = 0; i < m; i++)
    {
        f >> c >> x >> y;
        if (!c) g << query(q, x, y) << '\n';
        else update(q, x, y);
    }
    free_nod(q);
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
