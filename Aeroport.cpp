
#include <iostream>
#include <cstring>

using namespace std;


class Aeroport
{
private:
    int nrAvioane;
    float suprafata;
    bool esteInternational;
    char* oras;


public:



    // constructor implicit
    Aeroport()
    {
        nrAvioane = 20;
        suprafata = 1500.5;
        esteInternational = true;

        oras = new char[strlen("Bucuresti") + 1];
        strcpy(oras, "Bucuresti");
    }



    // constructor cu parametri
    Aeroport(int n, float s, bool i, const char* o)
    {
        nrAvioane = n;
        suprafata = s;
        esteInternational = i;

        oras = new char[strlen(o) + 1];
        strcpy(oras, o);
    }




    // constructor de copiere
    Aeroport(const Aeroport& a)
    {
        nrAvioane = a.nrAvioane;
        suprafata = a.suprafata;
        esteInternational = a.esteInternational;

        oras = new char[strlen(a.oras) + 1];
        strcpy(oras, a.oras);
    }



    // destructor
    ~Aeroport()
    {
        delete[] oras;
    }



    // getteri
    int getNrAvioane()
    {
        return nrAvioane;
    }


    float getSuprafata()
    {
        return suprafata;
    }



    bool getEsteInternational()
    {
        return esteInternational;
    }

    char* getOras()
    {
        return oras;
    }



    // setteri
    void setNrAvioane(int n)
    {
        nrAvioane = n;
    }



    void setSuprafata(float s)
    {
        suprafata = s;
    }


    void setEsteInternational(bool i)
    {
        esteInternational = i;
    }



    void setOras(const char* o)
    {
        delete[] oras;

        oras = new char[strlen(o) + 1];
        strcpy(oras, o);
    }



    // operator =
    Aeroport& operator=(const Aeroport& a)
    {
        if (this != &a)
        {
            nrAvioane = a.nrAvioane;
            suprafata = a.suprafata;
            esteInternational = a.esteInternational;

            delete[] oras;

            oras = new char[strlen(a.oras) + 1];
            strcpy(oras, a.oras);
        }

        return *this;
    }



    // operator citire
    friend istream& operator>>(istream& in, Aeroport& a)
    {
        char aux[100];

        cout << "numar avioane: ";
        in >> a.nrAvioane;

        cout << "suprafata: ";
        in >> a.suprafata;

        cout << "este international (1-da, 0-nu): ";
        in >> a.esteInternational;

        cout << "oras: ";
        in >> aux;

        a.setOras(aux);

        return in;
    }



    // operator afisare
    friend ostream& operator<<(ostream& out, const Aeroport& a)
    {
        out << "numar avioane: " << a.nrAvioane << endl;
        out << "suprafata: " << a.suprafata << endl;
        out << "este international: " << a.esteInternational << endl;
        out << "oras: " << a.oras << endl;

        return out;

    }


};



int main()

{



    Aeroport a1, a2;

    // citire de la tastatura
    cin >> a1;



    // afisare
    cout << a1;


    // constructor cu parametri
    Aeroport a3(35, 2500.5, 1, "Cluj");


    // constructor de copiere
    Aeroport a4(a3);

    // operator egal
    a2 = a3;

    // verificare
    cout << a2;
    cout << a4;






    // verificare getteri si setteri
    a3.setNrAvioane(50);
    cout << a3.getNrAvioane() << endl;


    a3.setSuprafata(3000.5);
    cout << a3.getSuprafata() << endl;


    a3.setEsteInternational(false);
    cout << a3.getEsteInternational() << endl;


    a3.setOras("Iasi");
    cout << a3.getOras() << endl;



    return 0;


}
