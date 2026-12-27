#include <iostream>

using namespace std;


#define len 40

int max_dup_x_num(int a[], int i, int j = 0){
    if (j>=len) return 0;
    else{
        if (a[i] == a[j]) return 1 + max_dup_x_num(a, i, j + 1);
        else return 0 + max_dup_x_num(a, i, j + 1);
    }
}

int max_dup(int a[], int i){
    if (i >= len) return 0;
    else{
        int cont1 = max_dup_x_num(a, i);
        int cont2 = max_dup(a, i + 1);

        if (cont1 >= cont2) return cont1;
        else return cont2;

    }
}

int main(){
    
    int a[len] = {1, 2, 2, 3};

    int max = max_dup(a, 0);

    cout<<max<<endl;





    return 0;
}