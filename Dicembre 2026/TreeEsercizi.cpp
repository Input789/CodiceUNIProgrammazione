#include <iostream>

using namespace std;

struct btree{
    int val;
    btree* ltree;
    btree* rtree;
};
typedef btree* pbtree;

void stampa_albero(pbtree t){
    if(t == NULL) return;
    stampa_albero(t->ltree);
    


}

#define len 40

int main(){

    pbtree t = new btree();

    t->val = 4;

    t->ltree = new btree();
    t->ltree->val = 3;
    t->ltree->ltree->ltree = NULL;
    t->ltree->ltree->rtree = NULL;
    t->ltree->ltree->ltree = NULL;

    return 0;
}