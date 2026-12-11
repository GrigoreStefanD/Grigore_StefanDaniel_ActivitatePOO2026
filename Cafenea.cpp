


#define _CRT_SECURE_NO_WARNINGS




#include <iostream>
#include <cstring>
using namespace std;




class Cafenea {
private:
    int nrMese;
    float pretCafea;
    bool areTerasa;
    char* denumire;




public:




    // Constructor implicit
    Cafenea() {
        nrMese = 10;
        pretCafea = 12.5;
        areTerasa = true;

        denumire = new char[strlen("Coffee Time") + 1];
        strcpy(denumire, "Coffee Time");
    }




    // Constructor cu parametri
    Cafenea(int n, float p, bool t, const char* d) {
        nrMese = n;
        pretCafea = p;
        areTerasa = t;

        denumire = new char[strlen(d) + 1];
        strcpy(denumire, d);


    }




    // Constructor de copiere
    Cafenea(const Cafenea& c) {
        nrMese = c.nrMese;
        pretCafea = c.pretCafea;
        areTerasa = c.areTerasa;

        denumire = new char[strlen(c.denumire) + 1];
        strcpy(denumire, c.denumire);


    }




    // Destructor
    ~Cafenea() {
        delete[] denumire;
    }



    // Getteri
    int getNrMese() {
        return nrMese;
    }



    float getPretCafea() {
        return pretCafea;
    }



    bool getAreTerasa() {
        return areTerasa;
    }




    char* getDenumire() {
        return denumire;
    }




    // Setteri
    void setNrMese(int n) {
        nrMese = n;
    }




    void setPretCafea(float p) {
        pretCafea = p;
    }




    void setAreTerasa(bool t) {
        areTerasa = t;
    }



    void setDenumire(const char* d) {
        delete[] denumire;

        denumire = new char[strlen(d) + 1];
        strcpy(denumire, d);

    }




    // Operator =
    Cafenea& operator=(const Cafenea& c) {
        if (this != &c) {
            nrMese = c.nrMese;
            pretCafea = c.pretCafea;
            areTerasa = c.areTerasa;

            delete[] denumire;

            denumire = new char[strlen(c.denumire) + 1];
            strcpy(denumire, c.denumire);

        }


        return *this;



    }



    // Operator citire
    friend istream& operator>>(istream& in, Cafenea& c) {
        char aux[100];

        cout << "Numar mese: ";
        in >> c.nrMese;

        cout << "Pret cafea: ";
        in >> c.pretCafea;

        cout << "Are terasa (1-da, 0-nu): ";
        in >> c.areTerasa;

        cout << "Denumire cafenea: ";
        in >> aux;

        c.setDenumire(aux);

        return in;

    }




    // Operator afisare
    friend ostream& operator<<(ostream& out, const Cafenea& c) {
        out << "Numar mese: " << c.nrMese << endl;
        out << "Pret cafea: " << c.pretCafea << endl;
        out << "Are terasa: " << c.areTerasa << endl;
        out << "Denumire cafenea: " << c.denumire << endl;

        return out;


    }



};




int main() {



    Cafenea c1, c2;

    // Citire de la tastatura
    cin >> c1;

    // Afisare
    cout << c1;


    // Constructor cu parametri
    Cafenea c3(15, 14.5, 1, "Espresso");


    // Constructor de copiere
    Cafenea c4(c3);


    // Operator egal
    c2 = c3;


    // Verificare
    cout << c2;
    cout << c4;



    // Verificare getteri si setteri
    c3.setNrMese(20);
    cout << c3.getNrMese() << endl;

    c3.setPretCafea(16.5);
    cout << c3.getPretCafea() << endl;

    c3.setAreTerasa(false);
    cout << c3.getAreTerasa() << endl;



    c3.setDenumire("Cafe Central");
    cout << c3.getDenumire() << endl;

    return 0;


}




