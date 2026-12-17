#include <iostream>

using namespace std;

struct nodo{
    int valore;
    nodo *ltree;
    nodo *rtree;
};
typedef nodo *pnodo;

int conta_nodi(pnodo p){
    if (p == NULL) return 0;
    else return 1 + conta_nodi(p->ltree) + conta_nodi(p->rtree);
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

    int cont = 0;

    cont = conta_nodi(p);

    cout<<cont<<endl;




    return 0;
}