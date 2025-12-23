/*
1)	Număr lipsă [interviu Microsoft]  
Avem primele n numere naturale nenule. Se dau n-1 dintre acestea. Să se găsească numărul lipsă.
Restricții: n<=109
Fara Extra-restricții: lucrați numai pe maxim 4 bytes (int)
Date de intrare : n, respectiv cele n-1 numere cunoscute
Date de iesire: numarul lipsa
Ex: 
Date de intrare:
5
1 2 5 4
Date de iesire:
3

*/

#include <iostream>

using namespace std;

int main()
{
    int n,x,S=0;
    cin>>n;
    for(int i=1;i<n;i++){
        cin>>x;
        S=S^i^x;
    }
    S=S^n;  /// S^=n;

    cout<<S;
    return 0;
}
