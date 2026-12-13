#include <iostream>

using namespace std;

bool palindroma(char a[], int s, int e){
    if (s >= e){
        return true;
    } 
    else{
        if (a[s] == a[e]) return palindroma(a, s + 1, e - 1);
        return false;
    }
}

#define len 40

int main(){
    char a[len] = "aabb";

    cout<<palindroma(a, 0, 7);

    return 0;
}