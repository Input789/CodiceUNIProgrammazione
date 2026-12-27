#include <iostream>
#include <cstring>
#include <cmath>

using namespace std;

#define len 40

struct slot{
    bool prenotato;
    char codice[len];
    int destinazione;
};

class Aeroporto{
    protected:
        slot s[24];
    public:
        Aeroporto(){
            for (int i = 0; i<24; i++)s[i].prenotato = false;
        }
        void aggiungi_volo(char codice[], int destinazione, int orario){
            for(int i = 0; i<24; i++){
                if (i == orario){
                    if (!s[i].prenotato){
                        strcpy(s[i].codice, codice);
                        s[i].destinazione = destinazione;
                        s[i].prenotato = true;
                        cout<<"Ok prenotato"<<endl;
                    }
                    else cout<<"Volo prenotato"<<endl;
                }
            }
        }
        void rimuovi_volo(char codice[]){
            for(int i = 0; i<24; i++){
                if (!strcmp(s[i].codice, codice)){
                    s[i].prenotato = false;
                    cout<<"Volo rimosso"<<endl;
                }
            }
        }
};

class AeroportoPlus : public Aeroporto{
    protected:
        slot s2[24];
    public:
        AeroportoPlus() : Aeroporto(){
            for(int i = 0; i<24; i++) s2[i].prenotato = false;
        }
        void aggiungi_volo(char codice[], int destinazione, int orario){
            if (codice[0] == 'h'){
                if (!s2[orario].prenotato){
                    strcpy(s2[orario].codice, codice);
                    s2[orario].destinazione = destinazione;
                    s2[orario].prenotato = true;
                    cout<<"Ok prenotato"<<endl;
                }
                else cout<<"Volo prenotato"<<endl;
            }
            else Aeroporto::aggiungi_volo(codice, destinazione, orario);
            
        }
        void rimuovi_volo(char codice[]){
            for(int i = 0; i<24; i++){
                if (codice[0] == 'h'){
                    if (!strcmp(s2[i].codice, codice)){
                        s2[i].prenotato = false;
                        cout<<"Volo rimosso"<<endl;
                    }
                }
            }
            if (codice[0] != 'h') Aeroporto::rimuovi_volo(codice);
        }

};

int main(){

    AeroportoPlus ap;

    char c1[len] = "hiao";
    char c2[len] = "haic";
    char c3[len] = "ccii";
    char c4[len] = "aaoo";

    ap.aggiungi_volo(c1, 1, 2);
    ap.aggiungi_volo(c2, 5, 6);
    ap.aggiungi_volo(c3, 7, 6);
    ap.aggiungi_volo(c4, 13, 14);

    ap.aggiungi_volo(c2, 5, 6);

    ap.rimuovi_volo(c2);


    return 0;
}