#include <iostream>

using namespace std;

bool bilanciata_sbagliatalogicamente (char a[], int len){
    int i = 0;
    int cont = 0;
    int precont = 0;
    while (i < len){
        if (a[i] == '('){
            precont = cont;
            cont++;
        } 
        else if (a[i] == '['){
            precont = cont;
            cont += 2;
        }
        else if (a[i] == '{'){
            precont = cont;
            cont += 3;
        }
        else cont = cont;

        if (a[i] == ')'){
            cont -= 1;
            if (cont != precont) return false;

        }
        else if (a[i] == ']'){
            cont -= 2;
            if (cont != precont) return false;

        }
        else if(a[i] == '}'){
            cont -= 3;
            if (cont != precont) return false;
        }
        else cont = cont;



        i++;
    }
    if (cont != 0) return false;
    return true;
}

bool bilanciata(char a[], int len){
    char pila[len];
    int cont = 0;
    int i = 0;
    while ((i < len) && (a[i] != '\0')){

        if ((a[i] == '(') || (a[i] == '[') || (a[i] == '{')){
            pila[cont] = a[i];
            cont++;
        }
        else if (a[i] == ')' && (cont > 0)){
            if (pila[cont - 1] != '(') return false;
            cont--;
        }
        else if (a[i] == ']' && (cont > 0)){
            if (pila[cont - 1] != '[') return false;
            cont--;
        }
        else if (a[i] == '}' && (cont > 0)){
            if (pila[cont - 1] != '{') return false;
            cont--;
        }
        else if (a[i] != ' ') return false;
        i++;
    }
    if (cont == 0) return true;
    return false;
}

#define len 1000

int main(){

    char a[len] = "(([]) [{}()])";

    cout<<bilanciata(a, len);

    return 0;
}