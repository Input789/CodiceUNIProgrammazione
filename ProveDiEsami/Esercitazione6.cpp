#include <iostream>

using namespace std;

struct pack{
    int num_ordine;
    int dim;
};

class PuntoRitiro{
    protected:
    int cont = 0;
    pack pacchi[100];
    public:
    PuntoRitiro(){
    }
    void aggiungi(int num_ordine, int dim){
        bool found = false;
        if (cont < 100){
            for(int i = 0; i<cont; i++) if (pacchi[i].num_ordine == num_ordine) found = true;
            if (!found){
                pack p;
                p.num_ordine = num_ordine;
                p.dim = dim;
                pacchi[cont] = p;
                cont++;
            }
        }
    }
    void rimuovi(int num_ordine){
        for (int i = 0; i<cont; i++){
            if(pacchi[i].num_ordine == num_ordine){
                for (int j = i; j < cont - 1; j++) pacchi[j] = pacchi[j + 1];
                cont--;
                break;
            }
        }
    }
    int oldest(){
        if (cont == 0) return -1;
        else return pacchi[0].num_ordine;

    }
    void stampa(){
        for (int i = 0; i<cont; i++){
            cout<<pacchi[i].num_ordine<<" "<<pacchi[i].dim<<endl;
        }
        cout<<endl;
    }
};

int main(){
    PuntoRitiro p;

    p.aggiungi(1, 2);
    p.aggiungi(2, 3);
    p.aggiungi(3, 1);
    p.aggiungi(4, 3);

    p.stampa();

    p.rimuovi(2);

    p.stampa();

    p.aggiungi(2, 3);

    p.stampa();

    cout<<p.oldest()<<endl;




    return 0;
}