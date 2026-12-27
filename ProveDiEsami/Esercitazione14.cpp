#include <iostream>
#include <cstring>
#include <cmath>

using namespace std;

#define len 40

struct appunti{
    char testo[len];
    int pagine;
    int data;
    appunti *prec;
    appunti *succ;
};
typedef appunti *pappunti;

void testo(pappunti p, char t[len]){
    pappunti p2 = p;
    int max = 0;
    while (p2 != NULL){
        if (max < p2->pagine) max = p2->pagine;
        p2 = p2->succ;
    }
    pappunti p3 = p;
    while (p3 != NULL){
        if (p3->pagine == max){
            strcpy(t, p3->testo);
            return;
        }
        p3 = p3->succ;
    } 

}

pappunti rimuovi_appunti(pappunti p, int data){
    pappunti p2 = p;
    while (p2 != NULL){
        if (p2->data == data){
            if (p2->prec != NULL){
                p2->prec->succ = p2->succ;
            }
            else p = p2->succ;
            if (p2->succ != NULL){
                p2->succ->prec = p2->prec;
            }
            pappunti tmp = p2;
            p2 = p2->succ;
            delete tmp;
        }
        else p2 = p2->succ;
    }
    return p;
}

pappunti inverti_lista(pappunti p){
    pappunti p2 = p;
    pappunti head = p;
    while (p2 != NULL){
        head = p2;
        pappunti tmp = p2->succ;
        p2->succ = p2->prec;
        p2->prec = tmp;
        p2 = tmp;
    }
    return head;

}

pappunti insert_into(pappunti a, int pagine, int data, char testo[]){
    pappunti tmp = new appunti;
    tmp->pagine = pagine;
    tmp->data = data;
    strcpy(tmp->testo, testo);
    tmp->succ = a;
    tmp->prec = NULL;
    if (a != NULL) a->prec = tmp;
    return tmp;
}

void stampa_lista(pappunti p){
    pappunti p2 = p;
    while (p2 != NULL){
        cout<<p2->pagine<<" ";
        cout<<p2->data<<" ";
        cout<<p2->testo<<endl;
        p2 = p2->succ;
    }
    cout<<endl;
}

int main(){
    pappunti a = NULL;

    char c1[len] = "ciao";
    char c2[len] = "oaic";
    char c3[len] = "ccii";
    char c4[len] = "aaoo";
    char testo_trovato[len];

    a = insert_into(a, 6, 7, c4);
    a = insert_into(a, 5, 6, c3);
    a = insert_into(a, 4, 5, c2);
    a = insert_into(a, 3, 4, c1);

    stampa_lista(a);

    a = rimuovi_appunti(a, 7);
    
    stampa_lista(a);

    a = inverti_lista(a);

    stampa_lista(a);

    testo(a, testo_trovato);

    for(int i = 0; i<len; i++)cout<<testo_trovato[i];
    cout<<endl;






    return 0;
}