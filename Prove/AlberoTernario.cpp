#include <iostream>

using namespace std;

struct tree{
    int val;
    tree *ltree;
    tree *ctree;
    tree *rtree;
};
typedef tree *ptree;

ptree ammuina(ptree T){
    if (T == NULL) return NULL;

    ptree tmp1 = T->ltree;
    ptree tmp2 = T->ctree;
    ptree tmp3 = T->rtree;

    if (T->val % 2 == 0) {
        T->ltree = tmp3;
        T->ctree = tmp1;
        T->rtree = tmp2;
    }
    if (T->val % 2 != 0) {
        T->ltree = tmp2;
        T->ctree = tmp3;
        T->rtree = tmp1;
    }

    ammuina(T->ltree);
    ammuina(T->ctree);
    ammuina(T->rtree);

    return T;

}

ptree upgrade10(ptree T){
    if (T == NULL) return NULL;

    if ((T->ltree == NULL) && (T->ctree == NULL) && (T->rtree == NULL)){
        if (T->val < 10){
            delete T;
            return NULL;
        } 
        else{
            T->val += 10;
            return T;
        }

    }

    T->ltree = upgrade10(T->ltree);
    T->ctree = upgrade10(T->ctree);
    T->rtree = upgrade10(T->rtree);

    return T;
}

void stampa_tree(ptree T){
    if (T == NULL) return;

    cout << T->val << " ";

    stampa_tree(T->ltree);
    stampa_tree(T->ctree);
    stampa_tree(T->rtree);
}

ptree crea_nodo(int val, ptree l, ptree c, ptree r){
    ptree T = new tree;
    T->val = val;
    T->ltree = l;
    T->ctree = c;
    T->rtree = r;
    return T;
}

int main(){

    ptree t;
    ptree a = crea_nodo(13, NULL, NULL, NULL);
    ptree b = crea_nodo(5, NULL, NULL, NULL);
    ptree ltree = crea_nodo(12, a, NULL, NULL);
    ptree ctree = crea_nodo(19, NULL, NULL, NULL);
    ptree rtree = crea_nodo(17, b, NULL, NULL);
    t = crea_nodo(24, ltree, ctree, rtree);

    t = ammuina(t);

    stampa_tree(t);
    cout<<endl;

    t = upgrade10(t);
    
    stampa_tree(t);
    cout<<endl;




    return 0;
}