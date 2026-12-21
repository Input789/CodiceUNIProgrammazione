#include <iostream>

using namespace std;

class Abitazione{
    protected:
        int num;
        double met;
    public:
        Abitazione(int n, double m){
            this->num = n;
            this->met = m;
        }
        double costo_abitazione(double prezzo){
            return prezzo * met;
        }
};

class Appartamento : public Abitazione{
    protected:
        int piano;
    public:
        Appartamento(int n, double m, int p) : Abitazione(n, m){
            this->piano = p;
        }
        double costo_abitazione(double prezzo){
            if (piano > 5) return (prezzo + (prezzo * (10.0/100.0))) * met;
            else return prezzo * met;
        }
        int num_piano(){
            return piano;
        }


};

class Villetta : public Abitazione{
    protected:

    public:
        Villetta(int n, double m) : Abitazione(n, m){

        }

        double costo_abitazione(double prezzo){
            return (prezzo + (prezzo * (20.0/100.0))) * met;
        }

};

int main(){
    Appartamento a(14, 80, 41);
    Villetta v(31, 80);

    double p1;
    double p2;

    p1 = a.costo_abitazione(1000);
    p2 = v.costo_abitazione(1000);

    cout<<p1<<" "<<p2<<endl;


    return 0;
}