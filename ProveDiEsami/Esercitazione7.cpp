#include <iostream>

using namespace std;

bool only_primes(int a[], int len){
    for(int i = 0; i<len; i++){
        if (a[i] < 2) return false;
        else{
            for (int j = 2; j<a[i]; j++){
                if (a[i] % j == 0) return false;
            }
        }
    }
    return true;
}

#define len 40

int main(){
    int a[len];

    //for (int i = 0; i<len; i++)a[i] = i;
    a[0] = 2;
    a[1] = 3;
    a[2] = 13;
    a[3] = 31;

    cout<<only_primes(a, 4);

    return 0;
}