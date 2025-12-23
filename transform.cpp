#include <bits/stdc++.h>

using namespace std;

ifstream fin ("transform.in"); ofstream fout ("transform.out");

const int nmax = 8e4;

int n, nrc;
int unde[2 * nmax + 1], ord[2 * nmax + 1];

vector< int > ciclu[2 * nmax + 1];
vector< int > a, b;

bool viz[2 * nmax + 1];
vector< int > g[2 * nmax + 1];

void dfs (int nod) {
    viz[ nod ] = 1;
    ciclu[ nrc ].push_back( nod );

    for (auto i : g[ nod ]) {
        if (viz[ i ] == 0)
            dfs( i );
    }
}

bool cmp (int x, int y) {
    return ciclu[ x ].size() < ciclu[ y ].size();
}

void fa_lant (vector< int > &vect) {
    for (int i = 1; i <= 2 * n; ++ i)
        g[ i ].clear();

    for (int i = 1; i <= 2 * n; ++ i) {
        int x, y;
        fin >> x >> y;

        g[ x ].push_back(y + n);
        g[y + n].push_back( x );
    }

    memset(viz, 0, sizeof(viz));

    nrc = 0;
    for (int i = 1; i <= 2 * n; ++ i) {
        if (viz[ i ] == 0) {
            ++ nrc;
            dfs( i );

            ord[ nrc ] = nrc;
        }
    }
    sort(ord + 1, ord + nrc + 1, cmp);

    for (int i = 1; i <= nrc; ++ i) {
        for (auto j : ciclu[ ord[ i ] ])
            vect.push_back( j );
        ciclu[ ord[ i ] ].clear();
    }
}

int main () {
    fin >> n;

    fa_lant( a );
    fa_lant( b );

    for (int i = 0; i < 2 * n; ++ i)
        unde[ b[ i ] ] = i;

    assert(b.size() == 2 * n && a.size() == 2 * n);

    for (int i = 0; i < 2 * n; ++ i) {
        if (b[ i ] != a[ i ]) {
            if (i % 2 == 0) {
                fout << "L " << b[ i ] << " " << a[ i ] << "\n";
            } else {
                fout << "C " << b[ i ] - n << " " << a[ i ] - n << "\n";
            }

            int x = unde[ a[ i ] ];
            swap(b[ i ], b[ x ]);

            unde[ b[ i ] ] = i;
            unde[ b[ x ] ] = x;

        }
    }

    fout << "0 0 0\n";

    fin.close();
    fout.close();
    return 0;
}

/&**************

#include <bits/stdc++.h>

using namespace std;

ifstream fin ("transform.in"); ofstream fout ("transform.out");

const int nmax = 8e4;

int n, nrc;
int unde[2 * nmax + 1], ord[2 * nmax + 1];

vector< int > ciclu[2 * nmax + 1];
vector< int > a, b;

bool viz[2 * nmax + 1];
vector< int > g[2 * nmax + 1];

void dfs (int nod) {
    viz[ nod ] = 1;
    ciclu[ nrc ].push_back( nod );
    cout<<nod<<" ";
    for (auto i : g[ nod ]) {
        if (viz[ i ] == 0)
            dfs( i );
    }
}

bool cmp (int x, int y) {
    return ciclu[ x ].size() < ciclu[ y ].size();
}

void fa_lant (vector< int > &vect) {
    for (int i = 1; i <= 2 * n; ++ i)
        g[ i ].clear();

    for (int i = 1; i <= 2 * n; ++ i) {
        int x, y;
        fin >> x >> y;

        g[ x ].push_back(y + n);
        g[y + n].push_back( x );
    }

    memset(viz, 0, sizeof(viz));

    nrc = 0;
    for (int i = 1; i <= 2 * n; ++ i) {
        if (viz[ i ] == 0) {
            ++ nrc;
            dfs( i );
            cout<<'\n';
            ord[ nrc ] = nrc;
        }
    }
    sort(ord + 1, ord + nrc + 1, cmp);

    for (int i = 1; i <= nrc; ++ i) {
        for (auto j : ciclu[ ord[ i ] ])
            vect.push_back( j );
        ciclu[ ord[ i ] ].clear();
    }
}

int main () {
    fin >> n;

    fa_lant( a );
    fa_lant( b );

    for (int i = 0; i < 2 * n; ++ i){
        unde[ b[ i ] ] = i;
        cout<<b[i]<<" "<<unde[b[i]]<<'\n';
    }

    assert(b.size() == 2 * n && a.size() == 2 * n);

    for (int i = 0; i < 2 * n; ++ i) {
        if (b[ i ] != a[ i ]) {
            if (i % 2 == 0) {
                fout << "L " << b[ i ] << " " << a[ i ] << "\n";
            } else {
                fout << "C " << b[ i ] - n << " " << a[ i ] - n << "\n";
            }

            int x = unde[ a[ i ] ];
            swap(b[ i ], b[ x ]);

            unde[ b[ i ] ] = i;
            unde[ b[ x ] ] = x;
            for(auto el:a){
                cout<<el<<" ";
            }
            cout<<endl;
            for(auto el:b){
                cout<<el<<" ";
            }
            cout<<"\n\n";

        }
    }

    fout << "0 0 0\n";

    fin.close();
    fout.close();
    return 0;
}

