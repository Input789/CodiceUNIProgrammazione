#include <iostream>

using namespace std;

class CartaPrepagata{
    protected:
        double saldo;
    public:
    CartaPrepagata(double s){
        this->saldo = s;
    }
    void versamento(double s){
        saldo += s;
        cout<<saldo<<endl;
    }
    bool pagamento_online(double s){
        if (saldo >= s){
            saldo -= s;
            return true;
        }
        return false;
    }

};

class CartaDeposito : public CartaPrepagata{
    protected:
        double deposito;
        double percentuale;
        double costo_prelievo;
    public:
        CartaDeposito(double s, double d, double p, double cp) : CartaPrepagata(s){
            this->deposito = d;
            this->percentuale = p;
            this->costo_prelievo = cp;
        }

    void versamento(double s){
        if (percentuale >= 1){
            deposito += (s/100) * percentuale;
            saldo += (s / (100)) * (100 - percentuale);
            cout<<saldo<<" "<<deposito<<endl;
        }
        else{
            deposito += s * percentuale;
            saldo += s * (1 - percentuale);
            cout<<saldo<<" "<<deposito<<endl;
        }
    }

    bool prelievo(double s){

        double costi = s + costo_prelievo;

        if (deposito >= costi){
            deposito-=costi;
            return true;
        }
        return false;
    }
};

int main(){

    CartaDeposito c(3, 4, 50, 1);

    c.versamento(3);
    cout<<c.prelievo(4)<<endl;
    c.versamento(4);
    cout<<c.prelievo(3)<<endl;




    return 0;
}