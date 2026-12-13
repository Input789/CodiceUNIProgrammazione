#include <iostream>

using namespace std;

void ordina_dispari(int A[], int length){
    for (int i = 0; i < length; i++){
        for (int j = 0; j<length - 1; j++){
            if (A[j] > A[j + 1]){
                int tmp = A[j + 1];
                A[j + 1] = A[j];
                A[j] = tmp;
            }
        }
    }
}

void ordina_pari(int A[], int length){
    for (int i = 0; i < length; i++){
    for (int j = 0; j<length - 1; j++){
        if (A[j] < A[j + 1]){
            int tmp = A[j];
            A[j] = A[j + 1];
            A[j + 1] = tmp;
        }
    }
    }
}

void ordina_stramba(int A[], int length){
    int pari[length / 2];
    int dispari[length / 2];
    int cp = 0;
    int cd = 0;
    for (int i = 0; i<length; i++){
        if(A[i] % 2 == 0){
            pari[cp] = A[i];
            cp++;
        }
        else{
            dispari[cd] = A[i];
            cd++;
        }
    }
    ordina_dispari(dispari, cd);
    ordina_pari(pari, cp);
    cp = 0;
    cd = 0;
    for (int i = 0; i<length; i++){
        if (i % 2 == 0){
            A[i] = pari[cp];
            cp++;
        }
        else{
            A[i] = dispari[cd];
            cd++;
        }
    }
}

#define len 40

int main(){

    int a[len];

    for(int i = 0; i<len; i++) a[i] = i;

    for(int i = 0; i<len; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;

    ordina_stramba(a, len);

    for(int i = 0; i<len; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;


    return 0;
}