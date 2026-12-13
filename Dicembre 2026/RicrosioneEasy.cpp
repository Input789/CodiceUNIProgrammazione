#include <iostream>

using namespace std;

/*
Funzione(parametri){
    caso base
        return base

    caso ricorsivo
        return ricorsivo
}

*/

void stampa(int n){
    if (n == 0) cout<<n;
    else{
        stampa(n - 1);
        cout<<n; //Quando arriva al caso base, risale gli altri casi lasciati indietro, arriva a questa riga per ogni caso e la esegue
    }
}

int conta_pari(int a[], int n){
    if (n == 0){
        return 0;
    }
    else{
        if (a[n - 1] % 2 == 0) return 1 + conta_pari(a, n - 1);
        return conta_pari(a, n - 1);
    }
}

int main(){

    int a[4] = {1, 2, 3, 4};
    int pari = 0;

    stampa(4);

    cout<<endl;

    pari = conta_pari(a, 4);

    cout<<pari<<endl;





    return 0;
}