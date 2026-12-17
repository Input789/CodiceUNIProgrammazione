#include <iostream>

using namespace std;

struct btree{
    int val;
    btree *ltree;
    btree *rtree;
};
typedef btree *pbtree;

int conta_foglie_pos(pbtree t){
    if (t == NULL) return 0;
    else{
        if (((t->ltree == NULL) && (t->rtree == NULL)) && (t->val > 0)) return 1 + conta_foglie_pos(t->ltree) + conta_foglie_pos(t->rtree);
        else return 0 + conta_foglie_pos(t->ltree) + conta_foglie_pos(t->rtree);
    }
}

void inverti_pos(pbtree t){
    if (t == NULL) return;
    if (t->val > 0){
        pbtree tmp = t->ltree;
        t->ltree = t->rtree;
        t->rtree = tmp;
    }
    inverti_pos(t->ltree);
    inverti_pos(t->rtree);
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

    pbtree p = crea_nodo(5);
    p->ltree = crea_nodo(1);
    p->rtree = crea_nodo(-6);
    p->ltree->ltree = crea_nodo(10);
    p->ltree->rtree = crea_nodo(-10); 

    int cont = 0;

    cont = conta_foglie_pos(p);

    cout<<cont<<endl;

    stampa(p);

    inverti_pos(p);

    cout<<endl;

    stampa(p);


    return 0;
}