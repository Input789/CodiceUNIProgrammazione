#include <iostream>
#include <cstring>
#include <cmath>

using namespace std;

#define len 40

struct istruzione{
    char descrizione[len];
    bool pezzi[len];
    istruzione *next;
};
typedef istruzione *pistruzione;

pistruzione remove_istruzioni(pistruzione p, char d[]){
    if (p == NULL) return NULL;
    else{
        pistruzione p2 = p;
        pistruzione p2old = NULL;
        while (p2 != NULL){
            if (!strcmp(p2->descrizione, d)){
                pistruzione tmp = p2->next;
                if (p2old == NULL){
                    p = tmp;

                }
                else{
                    p2old->next = tmp;
                }
                delete p2;
                p2 = tmp;

            }
            else{
                p2old = p2;
                p2 = p2->next;
            }
        }
    }
    return p;
}

int occorrenze_pezzo(pistruzione p, int i){
    if (p == NULL) return 0;
    else{
        if (p->pezzi[i]) return 1 + occorrenze_pezzo(p->next, i);
        else return 0 + occorrenze_pezzo(p->next, i);
    }
}

pistruzione aggiungi_pezzo(pistruzione p, char d[], int i){
    pistruzione p2 = p;
    while (p2 != NULL){
        if (!strcmp(p2->descrizione, d)) p2->pezzi[i] = true;
        p2 = p2->next;
    }
    return p;

}

void stampa(pistruzione p){
    pistruzione p2 = p;
    while (p2 != NULL){
        cout<<p2->descrizione<<" ";
        for (int i = 0; i<len; i++) cout<<p2->pezzi[i];
        cout<<endl;
        p2 = p2->next;
    }
    cout<<endl;
}

int main(){

    pistruzione p = new istruzione;

    char d[40] = "ciao";
    bool b[40] = {true, false, true, false};

    for(int i = 0; i<len; i++) p->pezzi[i] = false;

    strcpy(p->descrizione, d);
    p->pezzi[0] = b[0];
    p->pezzi[1] = b[1];
    p->pezzi[2] = b[2];
    p->pezzi[3] = b[3];
    p->next = NULL;

    stampa(p);

    char c1[len] = "ciaone";
    char c2[len] = "ciao";

    p = remove_istruzioni(p, c1);

    int cont = 0;
    cont = occorrenze_pezzo(p, 0);
    cout<<cont<<endl;

    p = aggiungi_pezzo(p, c2, 3);

    stampa(p);








    return 0;
}