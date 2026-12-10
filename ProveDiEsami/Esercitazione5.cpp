#include <iostream>

using namespace std;

struct list{
    int code;
    double price;
    int persona;
    list *next;
};
typedef list *plist;

plist insert_gift(plist L, int c, double p, int q){
    if (L == NULL){
        plist tmp = new list;
        tmp->code = c;
        tmp->price = p;
        tmp->persona = q;
        tmp->next = NULL;
        return tmp;
    }
    else{
        plist p1 = L;
        while (p1->next != NULL){
            p1 = p1->next; 
        }
        plist tmp = new list;
        tmp->code = c;
        tmp->price = p;
        tmp->persona = q;
        tmp->next = NULL;
        p1->next = tmp;
        return L;
    }
}

plist remove_gift(plist L, int c){
    if (L == NULL){
        return NULL;
    }
    else{
        if (L->code == c){
            plist tmp = L->next;
            delete L;
            return remove_gift(tmp, c);

        }
        L->next = remove_gift(L->next, c);
        return L;
    }
}

double costo_regali_persona (plist L, int q){
    if (L == NULL) return 0;
    double cont = 0;
    plist p = L;
    while (p != NULL){
        if (p->persona == q) cont+=p->price;
        p = p->next;
    }
    return cont;
}

int main(){
    plist p = NULL;
    double costo = 0.00;

    p = insert_gift(p, 1, 2, 3);
    p = insert_gift(p, 4, 5, 6);
    p = insert_gift(p, 7, 8, 9);
    p = insert_gift(p, 10, 11, 12);

    plist p2 = p;
    while (p2 != NULL){
        cout<<p2->code<<" ";
        cout<<p2->price<<" ";
        cout<<p2->persona<<endl;
        p2 = p2->next;
    }

    p = remove_gift(p, 7);

    plist p3 = p;
    while (p3 != NULL){
        cout<<p3->code<<" ";
        cout<<p3->price<<" ";
        cout<<p3->persona<<endl;
        p3 = p3->next;
    }

    p = insert_gift(p, 7, 8, 9);
    p = insert_gift(p, 7, 8, 9);

    costo = costo_regali_persona(p, 9);

    cout<<costo<<endl;



    return 0;
}