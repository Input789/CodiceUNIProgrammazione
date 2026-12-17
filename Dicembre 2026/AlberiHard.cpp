#include <iostream>

using namespace std;

struct nodo{
    int valore;
    nodo *ltree;
    nodo *rtree;
};
typedef nodo *pnodo;

bool cerca(pnodo p, int val){
    if (p == NULL) return false;
    else{
        if (p->valore == val) return true;
        else if (p->valore > val) return cerca(p->ltree, val);
        else return cerca(p->rtree, val);
    }
}

pnodo inserisci(pnodo p, int val) {
    if (p == NULL) {
        pnodo tmp = new nodo;
        tmp->valore = val;
        tmp->ltree = NULL;
        tmp->rtree = NULL;
        return tmp;
    }

    if (val < p->valore)
        p->ltree = inserisci(p->ltree, val);
    else
        p->rtree = inserisci(p->rtree, val);

    return p;
}

int main(){

    pnodo p = NULL;
    p = inserisci(p, 8);
    p = inserisci(p, 3);
    p = inserisci(p, 12);
    p = inserisci(p, 1);
    p = inserisci(p, 5);
    p = inserisci(p, 15);

    cout<<cerca(p, 12)<<endl;

    return 0;
}