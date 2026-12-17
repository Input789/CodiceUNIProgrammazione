#include <iostream>
#include <cstdlib>
#include <cmath>

using namespace std;

struct btree{
    int val;
    btree *ltree;
    btree *rtree;
};
typedef btree *pbtree;

int sotto_soglia(pbtree t, int x){
    if (t == NULL) return 0;
    else{
        if (t->val < x) return 1 + sotto_soglia(t->ltree, x) + sotto_soglia(t->rtree, x);
        else return 0 + sotto_soglia(t->ltree, x) + sotto_soglia(t->rtree, x);
    }
}

/*int conta_altezze(pbtree t){
    if (t == NULL) return 0;
    if ((t->ltree != NULL) || (t->rtree != NULL)) return 1 + conta_altezze(t->ltree) + conta_altezze(t->rtree);
    return 0;
} Funziona ma è sbagliata*/

int conta_altezze(pbtree t){
    if (t == NULL) return 0;
    return 1 + max(conta_altezze(t->ltree), conta_altezze(t->rtree));
}

/*bool bilanciato(pbtree t){
    if (t == NULL) return false;
    else{
        int c1 = conta_altezze(t->ltree);
        int c2 = conta_altezze(t->rtree);
        if (abs(c1 - c2) >= 2) return false;
        return true;
    }
    
} Funziona ma è sbagliata*/

bool bilanciato(pbtree t){
    if (t == NULL) return true;
    else{
        int cs = conta_altezze(t->ltree);
        int cd = conta_altezze(t->rtree);
        if (abs(cs - cd) >= 2) return false;
        else return bilanciato(t->ltree) && bilanciato(t->rtree);
    }
}

pbtree crea_nodo(int val) {
    pbtree tmp = new btree;
    tmp->val = val;
    tmp->ltree = NULL;
    tmp->rtree = NULL;
    return tmp;
}

void stampa(pbtree t){
    if (t == NULL)
        return;

    cout << t->val << " ";

    stampa(t->ltree);
    stampa(t->rtree);
}

int main(){

    pbtree p = crea_nodo(1);
    p->ltree = crea_nodo(-6);
    p->rtree = crea_nodo(5);
    p->rtree->ltree = crea_nodo(4);
    p->rtree->rtree = crea_nodo(10);
    //p->rtree->rtree->ltree = crea_nodo(6);
    //p->rtree->rtree->rtree = crea_nodo(12);

    stampa(p);

    cout<<endl;

    int cont = 0;

    cont = sotto_soglia(p, 5);

    cout<<cont<<endl;

    cout<<bilanciato(p)<<endl;



    return 0;
}