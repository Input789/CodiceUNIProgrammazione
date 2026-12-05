#include <iostream>

using namespace std;

class CartaPrepagata{
    protected:
        double saldo;
    public: 
        CartaPrepagata(double S){
            this->saldo = S;
        }
        void versamento(double S){
            saldo += S;
        }
        bool pagamento_online(double S){
            if (saldo >= S){
                saldo -= S;
                return true;
            }
            return false;
        }

};

class CartaDeposito : public CartaPrepagata{
    protected:
        double saldo_contanti;
        double perc;
        double costo;
    public:
        CartaDeposito(double S, double SpC, double costo, double perc) : CartaPrepagata(S){
            this->saldo_contanti = SpC;
            this->costo = costo;
            this->perc = perc;
        }
        void versamento(double S){
            double S1;
            if (perc > 1) S1 = (perc / 100.0) * S;
            else S1 = perc * S;
            S-=S1;
            saldo_contanti += S1;
            saldo += S;
        }
        bool prelievo(double S){
            S+=costo;
            if (S<=saldo_contanti){
                saldo_contanti-=S;
                return true;
            }
            return false;
        }


};

int main(){

    /*CartaPrepagata c(4);

    c.versamento(3);

    cout<<c.pagamento_online(3)<<endl;*/

    CartaDeposito c(250000, 0, 1, 5);

    c.versamento(2500000);

    cout<<c.prelievo(1);



    return 0;
}