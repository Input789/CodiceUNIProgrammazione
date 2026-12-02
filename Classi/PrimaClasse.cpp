#include <iostream>

using namespace std;

class Cerchio{
    public:
        float raggio;
        const float PI = 3.14;
        float area() {return (abs((raggio * raggio)) * PI);} 
        float diametro() {return (abs(raggio * 2));}
        float circonferenza() {return (abs(2 * PI * raggio));}

};

class Cerchio2{
    public:
        float diametro;
        const float PI = 3.14;
        float area() {return (abs(((diametro * diametro)) * PI)/4);} 
        float raggio() {return (abs(diametro/2));}
        float circonferenza() {return (abs(PI * diametro));}

};

//Così, una piccola modifica (da raggio a diametro) cambia tutto il codice, per avere gli stessi risultati infatti devo cambiare anche il main

class Better_Rectangle{	
    protected:	
        int base ;
		int altezza ;
    public:	
        int area(){return(base*altezza);}	
        int perimeter(){return(2*base + 2*altezza);}	
        void make(int m, int n){base = abs(m); altezza = abs(n);}	

};

class Frazione{

    protected:
        int num;
        int den;
    public:
        void stampa(){
            cout<<num;
            cout<<"/";
            cout<<den<<endl;
        }
        void moltiplicazione(Frazione f){
            num *= f.num;
            den *= f.den;
        }
        void addizione(Frazione f){
            num = num * f.den + f.num * den;
            den = den * f.den;
        }
        void sottrazione(Frazione f){
            num = num * f.den - f.num * den;
            den = den * f.den;
        }

    Frazione(int n, int d){
        num = n;
        den = d;
    }


};

#define len 40

int main(){

    Cerchio c_raggio;

    Cerchio2 c_diametro;

    c_raggio.raggio = 2;

    c_diametro.diametro = 4;
    
    cout<<c_raggio.area()<<" ";
    cout<<c_raggio.diametro()<<" ";
    cout<<c_raggio.circonferenza();
    cout<<endl;

    cout<<c_diametro.area()<<" ";
    cout<<c_diametro.raggio()<<" ";
    cout<<c_diametro.circonferenza();
    cout<<endl;

    Frazione f1(3, 4);
    Frazione f2(4, 3);

    f1.stampa();
    f2.stampa();

    //f1.moltiplicazione(f2);
    //f1.stampa();
    f1.addizione(f2);
    f1.stampa();
    f1.sottrazione(f2);

    f1.stampa();
    f2.stampa();



    return 0;
}