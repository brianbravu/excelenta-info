#include <iostream>
#define MOD 1000000007

using namespace std;

int A[50][50], n, k;

void inmultire_matrici(int A[][50], int B[][50]){

    int C[50][50];
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
        {
            C[i][j]=0;
            for (int k=0; k<n; k++)
            {
                C[i][j] += (A[i][k] * B[k][j])%MOD;
                C[i][j] = C[i][j]%MOD;
            }
        }
    }
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
            A[i][j]=C[i][j];
    }

}

void putere(int A[][50], int k) //calculeaza A la puterea k
{
    int C[50][50];
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
            if (i==j)
                C[i][j]=1;
            else
                C[i][j]=0;
    }
    while (k>0)
    {
        if (k%2==1)
        {
            inmultire_matrici(C, A);
        }
        inmultire_matrici(A, A);
        k=k/2;
    }
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
            A[i][j]=C[i][j];
    }
}

void afis()
{
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
            cout << A[i][j] << " ";
        cout << "\n";
    }
}

int main()
{
    cin >> n >> k;
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
            cin >> A[i][j];
    }
    putere(A, k);
    afis();
    return 0;
}
