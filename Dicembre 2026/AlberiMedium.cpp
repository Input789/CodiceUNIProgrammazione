#include <iostream>

using namespace std;

struct nodo{
    int valore;
    nodo *ltree;
    nodo *rtree;
};
typedef nodo *pnodo;

int somma(pnodo p){
    if (p == NULL) return 0;
    return p->valore + somma(p->ltree) + somma(p->rtree);
}

pnodo crea_nodo(int val) {
    pnodo tmp = new nodo;
    tmp->valore = val;
    tmp->ltree = NULL;
    tmp->rtree = NULL;
    return tmp;
}

int main(){

    pnodo p = crea_nodo(1);
    p->ltree = crea_nodo(2);
    p->rtree = crea_nodo(3);
    p->ltree->ltree = crea_nodo(4);
    p->ltree->rtree = crea_nodo(5);
    p->rtree->ltree = crea_nodo(6);
    p->rtree->rtree = crea_nodo(56);

    int sum = 0;

    sum = somma(p);

    cout<<sum<<endl;






    return 0;
}