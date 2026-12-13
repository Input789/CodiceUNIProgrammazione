#include <iostream>

using namespace std;

struct nodo{
    int valore;
    nodo *next;

};
typedef nodo *pnodo;

int massimo(pnodo p){
    if (p == NULL) return 0;
    else{
        int max = massimo(p->next);
        if (p->valore > max) return p->valore;
        return max;
    }
}

pnodo insert_nodo(pnodo p, int val){
    if (p == NULL){
        pnodo tmp = new nodo;
        tmp->valore = val;
        tmp->next = NULL;
        return tmp;
    }
    else{
        pnodo p2 = p;
        while (p2->next != NULL){
            p2 = p2->next;
        }
        pnodo tmp = new nodo;
        tmp->valore = val;
        tmp->next = NULL;
        p2->next = tmp;
        return p;
    }
}

int main(){

    pnodo p = NULL;
    int max = 0;

    for (int i = 0; i<4; i++) p = insert_nodo(p, i);

    pnodo p2 = p;
    while (p2 != NULL){
        cout<<p2->valore<<endl;
        p2=p2->next;
    }

    cout<<endl;

    max=massimo(p);

    cout<<max<<endl;


    return 0;
}