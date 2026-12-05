#include <iostream>

using namespace std;

struct list{
    int codice;
    char difficolta;
    bool aperta;
    list *next;
}; 
typedef list *plist;

plist rimuovi_piste_chiuse(plist L){
    plist p = L;
    plist prep = NULL;
    while (p != NULL){
        if (!p->aperta){
            if (prep == NULL){
                L = p->next;
                delete p;
                p = L;
            }
            else{
                prep->next = p->next;
                delete p;
                p = prep->next;
            }
        }
        else{
            prep = p;
            p = p-> next;
        }
    }
    return L;
}

plist inserisci_pista(plist L, int code, char hardness, bool open){
    if (L == NULL){
        plist tmp = new list;
        tmp->codice = code;
        tmp->difficolta = hardness;
        tmp->aperta = open;
        tmp->next = NULL;
        return tmp;
    }
    else{
        plist p = L;
        while (p->next != NULL){
            p = p->next;
        }
        plist tmp = new list;
        tmp->codice = code;
        tmp->difficolta = hardness;
        tmp->aperta = open;
        tmp->next = NULL;
        p->next = tmp;
        return L;
    }
}

int main(){

    plist p = NULL;

    p = inserisci_pista(p, 0, 'r', false);
    p = inserisci_pista(p, 1, 'r', true);
    p = inserisci_pista(p, 2, 'b', true);
    p = inserisci_pista(p, 3, 'n', true);

    plist p2 = p;
    while (p2 != NULL){
        cout<<p2->codice<<" ";
        cout<<p2->difficolta<<" ";
        cout<<p2->aperta<<endl;
        p2 = p2->next;
    }

    p = rimuovi_piste_chiuse(p);

    plist p3 = p;
    while (p3 != NULL){
        cout<<p3->codice<<" ";
        cout<<p3->difficolta<<" ";
        cout<<p3->aperta<<endl;
        p3 = p3->next;
    }


    return 0;
}