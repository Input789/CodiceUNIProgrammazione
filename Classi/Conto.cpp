#include <iostream>

using namespace std;

class Conto{

    protected:
        double saldo;
        double fido;

    public: 

        Conto(){
            saldo = 0;
            fido = 0;
        };

        double deposito (double importo){
            saldo += importo;
            return saldo;
        }

        bool prelievo (double y){
            if (saldo - y >= fido){
                saldo -= y;
                return true;
            }
            else return false;
        }

        void stampa(){
            cout<<"Saldo: "<<saldo<<endl;
        }

        bool bonifico(Conto& c, double importo){
            bool ris = prelievo(importo);
            if (ris) c.deposito(importo);
            return ris;
        }


};


int main(){
    Conto a, b;

    a.stampa();
    b.stampa();

    a.deposito(4);
    b.deposito(3);

    a.stampa();
    b.stampa();

    a.bonifico(b, 3);
    b.bonifico(a, 4);
    a.stampa();
    b.stampa();


}