#include <iostream>

using namespace std;

bool bilanciata(char A[], int length){
    int cont = 0;
    for (int i = 0; i<length; i++){
        if (A[i] == '(') cont++;
        else if (A[i] == ')') cont--;
        if (cont < 0) return false;
    }
    if (cont == 0) return true;
    return false;

}

#define len 40

int main(){
    char a[len] = "((()))";


    cout<<bilanciata(a, len);


    return 0;
}