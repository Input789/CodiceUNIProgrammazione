#include <iostream>

using namespace std;

class ContoBanca{
    protected:
        double saldo;

    public:
        ContoBanca(double saldo){
            this->saldo = saldo;
        }

        double versa (double importo){
            saldo += importo;
            return saldo;
        }

        bool prelievo (double y){
            if (saldo >= y){
                saldo -= y;
                return true;
            }
            else return false;
        }

        void stampa(ContoBanca c){
            cout<<c.saldo<<endl;
        }

};

class ContoInteressi: public ContoBanca{
    public:
        ContoInteressi(double saldo) : ContoBanca(saldo){}

        double incremento_saldo(){return saldo+=((2.0/100.0)*saldo);}


};

int main(){

    //Basta creare ContoIntressi c, invece che ContoBanca c e ContoInteressi c2 perchè tanto ContoInteressi c può già accedere a tutti i metodi di ContoBanca, se sono public o protected

    ContoInteressi c(3);

    c.versa(4);
    c.prelievo(3);

    c.stampa(c);

    c.incremento_saldo();

    c.stampa(c);



    

    return 0;
}