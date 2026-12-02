#include <iostream>
#include <string>
#include <cstring>

using namespace std;

class Persona{
    protected:
        int eta;
        string nome;
    public:
        Persona(int eta, string nome){
            this->eta = eta;
            this->nome = nome;
        }
        void presentati(){
            cout<<"Nome: "<<nome<<" età: "<<eta<<endl;
        }

};

class Impiegato : public Persona{
    protected:
        string reparto;
        double stipendio;

    public:
        Impiegato(int eta, string nome, string reparto, double stipendio) : Persona(eta, nome){
            this->reparto = reparto;
            this -> stipendio = stipendio;
        }
        void presentati (){
            cout<<"Nome: "<<nome<<" età: "<<eta<<" reparto: "<<reparto<<" stipendio: "<<stipendio<<endl;
        }
        double aumento(){return stipendio+=((5.0/100.0)*stipendio);}
};

int main(){
    Impiegato p(34, "ciao", "clamoroso", 43);

    //Viene stampato solo il presentati overwritten

    p.presentati();

    p.aumento();

    p.presentati();


    return 0;
}