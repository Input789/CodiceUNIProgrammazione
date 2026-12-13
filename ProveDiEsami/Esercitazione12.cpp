#include <iostream>

using namespace std;

struct list{
    int code;
    int num;
    list *next;
};
typedef list *plist;

plist aggiungi_libro(plist L, int c){
    int cont = 1;
    if (L == NULL){
        plist tmp = new list;
        tmp->code = c;
        tmp->num = cont;
        tmp->next = NULL;
        return tmp;
    }
    else{
        plist p = L;
        while (p->next != NULL){
            if (p->code == c){
                cont = p->num + 1;
                p->num = cont;
                return L;
            }
            p = p->next;
        }
        if (p->code == c){
            cont = p->num + 1;
            p->num = cont;
            return L;
        }
        plist tmp = new list;
        tmp->code = c;
        tmp->num = cont;
        tmp->next = NULL;
        p->next = tmp;
        return L;
    }
}

plist prendi_libro(plist L, int c){
    int cont = 0;
    if (L == NULL) return NULL;
    else{
        plist p = L;
        plist pold = NULL;
        if (p->code == c){
            cont = p->num;
            if (cont > 1){
                p->num -= 1;
                return L;
            }
            else{
                plist tmp = p->next;
                L = tmp;
                delete p;
                return L;

            }

        }
        while (p != NULL){
            if (p->code == c){
                cont = p->num;
                if (cont > 1){
                    p->num -= 1;
                    return L;
                }
                else{
                    plist tmp = p->next;
                    delete p;
                    pold->next = tmp;
                    return L;

                }

            }
            pold = p;
            p = p->next;
        }
    }
    return L;
}

void stampa_lista(plist p){
    plist p2 = p;
    while (p2 != NULL){
        cout<<p2->code<<" ";
        cout<<p2->num<<endl;
        p2 = p2->next;
    }
    cout<<endl;
}

#define len 40

int main(){
    plist p = NULL;
    
    p = aggiungi_libro(p, 1);
    p = aggiungi_libro(p, 1);
    p = aggiungi_libro(p, 2);
    p = aggiungi_libro(p, 3);

    stampa_lista(p);

    p = aggiungi_libro(p, 5);
    p = aggiungi_libro(p, 5);
    p = aggiungi_libro(p, 6);

    stampa_lista(p);

    p = prendi_libro(p, 5);
    p = prendi_libro(p, 5);
    p = prendi_libro(p, 6);

    stampa_lista(p);



    return 0;
}