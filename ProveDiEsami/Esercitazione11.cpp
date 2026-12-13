#include <iostream>
#include <cstring>
#include <cmath>

using namespace std;

struct list{
    char nome[20];
    double prezzo;
    int tipo;
    list *next;
};
typedef list *plist;

plist insert_into(plist L, char nome[20], double prezzo, int tipo){
    if (L == NULL){
        plist tmp = new list;
        strcpy(tmp -> nome, nome); 
        tmp->prezzo = prezzo;
        tmp->tipo = tipo;
        tmp->next = NULL;
        return tmp;
    }
    else{
        plist p = L;
        while (p->next != NULL){
            p = p->next;
        }
        plist tmp = new list;
        strcpy(tmp -> nome, nome); 
        tmp->prezzo = prezzo;
        tmp->tipo = tipo;
        tmp->next = NULL;
        p->next = tmp;
        return L;

    }
}

plist order_list(plist L){
    plist p = L;
    plist p2 = L;
    while (p->next != NULL){
        while (p2->next != NULL){
            if (p2->tipo > p2->next->tipo){
                char tmpn[20];
                strcpy(tmpn, p2->next->nome);
                double tmpp = p2->next->prezzo;
                int tmpt = p2->next->tipo;
                strcpy(p2->next->nome, p2->nome);
                p2->next->prezzo = p2->prezzo;
                p2->next->tipo = p2->tipo;
                strcpy(p2->nome, tmpn);
                p2->prezzo = tmpp;
                p2->tipo = tmpt;
            }
            p2 = p2->next;
        }
        p = p->next;
        p2 = L;
    }
    return L;
}

plist order_wrt_type(plist L, double price){
    plist L2 = NULL;
    while (L != NULL){
        if (L->prezzo > price){
            L2 = insert_into(L2, L->nome, L->prezzo, L->tipo);
        }
        L = L->next;
    }
    L2 = order_list(L2);
    return L2;
}

plist delete_plate(plist L, char name[]){
    plist p = L;
    plist pold = NULL;
    if (L == NULL) return NULL;
    if (!strcmp(p->nome, name)){
        plist tmp = p->next;
        L = tmp;
        delete p;
        return L;
    }
    while (p != NULL){
        if (!strcmp(p->nome, name)){
            plist tmp = p->next;
            delete p;
            pold->next = tmp;
            return L;
        }
        pold = p;
        p = p->next;
    }
    return L;
    
}

void stampa_lista(plist L){
    plist p = L;
    while (p != NULL){
        cout<<p->nome<<" ";
        cout<<p->prezzo<<" ";
        cout<<p->tipo<<endl;
        p = p->next;
    }

    cout<<endl;
}

#define len 40

int main(){
    plist p = NULL;
    plist p_modificata = NULL;

    char c1[len] = "ciao";
    char c2[len] = "oaic";
    char c3[len] = "ciaone";
    char c4[len] = "ciaooo";


    p = insert_into(p, c1, 1, 0);
    p = insert_into(p, c2, 2, 3);
    p = insert_into(p, c3, 3, 1);
    p = insert_into(p, c4, 4, 2);

    plist p2 = p;
    while (p2 != NULL){
        cout<<p2->nome<<" ";
        cout<<p2->prezzo<<" ";
        cout<<p2->tipo<<endl;
        p2 = p2->next;
    }

    cout<<endl;

    p_modificata = order_wrt_type(p, 2);

    plist p3 = p_modificata;
    while (p3 != NULL){
        cout<<p3->nome<<" ";
        cout<<p3->prezzo<<" ";
        cout<<p3->tipo<<endl;
        p3 = p3->next;
    }

    cout<<endl;

    char c5[20] = "ccii";
    char c6[20] = "aaoo";

    p = insert_into(p, c5, 2, 2);
    p = insert_into(p, c6, 2, 2);

    stampa_lista(p);

    p = delete_plate(p, c5);
    p = delete_plate(p, c6);

    stampa_lista(p);





    return 0;
}