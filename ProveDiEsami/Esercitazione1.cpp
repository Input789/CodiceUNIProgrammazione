#include <iostream>

using namespace std;

void dispari_prima_di_pari(int A[], int length){
    for (int i = 0; i<length; i++){
        if (A[i] % 2 == 0) {
            for (int j = i; j<length; j++){
                if (A[j] % 2 != 0){
                    int tmp = A[i];
                    A[i] = A[j];
                    A[j] = tmp;
                }
            }
        }
    }
}

bool no_pari_dup(int A[], int length){
    for (int i = 0; i<length; i++){
        for (int j = i + 1; j<length; j++){
            if ((A[i] == A[j]) && A[j] % 2 == 0) return false;
        }
    }
    return true;
}

#define len 40

int main(){

    int a[len];

    for (int i = 0; i<len; i++) a[i] = i;

    //a[len - 1] = 24;

    dispari_prima_di_pari(a, len);

    for (int i = 0; i<len; i++) cout<<a[i]<<" ";

    cout<<endl;

    cout<<no_pari_dup(a, len);




    return 0;
}