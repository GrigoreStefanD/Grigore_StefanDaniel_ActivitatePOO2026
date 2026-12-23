



#include <iostream>
#include <cstring>

using namespace std;


class Camping
{
private:
    int nrCorturi;
    float suprafata;
    bool areCurent;
    char* localitate;
    int nrDusuri;
    bool areRestaurant;
    int nrAngajati;


public:



    // constructor implicit

    Camping()

    {
        nrCorturi = 50;
        suprafata = 3000.5;
        areCurent = true;

        localitate = new char[strlen("Sinaia") + 1];
        strcpy(localitate, "Sinaia");

        nrDusuri = 10;
        areRestaurant = true;
        nrAngajati = 15;
    }



    // constructor cu parametri

    Camping(int n, float s, bool c, const char* l, int d, bool r, int a)
    {
        nrCorturi = n;
        suprafata = s;
        areCurent = c;

        localitate = new char[strlen(l) + 1];
        strcpy(localitate, l);

        nrDusuri = d;
        areRestaurant = r;
        nrAngajati = a;
    }



    // constructor de copiere

    Camping(const Camping& c)
    {
        nrCorturi = c.nrCorturi;
        suprafata = c.suprafata;
        areCurent = c.areCurent;

        localitate = new char[strlen(c.localitate) + 1];
        strcpy(localitate, c.localitate);

        nrDusuri = c.nrDusuri;
        areRestaurant = c.areRestaurant;
        nrAngajati = c.nrAngajati;
    }



    // destructor

    ~Camping()
    {
        delete[] localitate;
    }



    // getteri

    int getNrCorturi()
    {
        return nrCorturi;
    }


    float getSuprafata()
    {
        return suprafata;
    }


    bool getAreCurent()
    {
        return areCurent;
    }


    char* getLocalitate()
    {
        return localitate;
    }


    int getNrDusuri()
    {
        return nrDusuri;
    }


    bool getAreRestaurant()
    {
        return areRestaurant;
    }


    int getNrAngajati()
    {
        return nrAngajati;
    }



    // setteri

    void setNrCorturi(int n)
    {
        nrCorturi = n;
    }


    void setSuprafata(float s)
    {
        suprafata = s;
    }


    void setAreCurent(bool c)
    {
        areCurent = c;
    }


    void setLocalitate(const char* l)
    {
        delete[] localitate;

        localitate = new char[strlen(l) + 1];
        strcpy(localitate, l);
    }


    void setNrDusuri(int d)
    {
        nrDusuri = d;
    }


    void setAreRestaurant(bool r)
    {
        areRestaurant = r;
    }


    void setNrAngajati(int a)
    {
        nrAngajati = a;
    }



    // operator =

    Camping& operator=(const Camping& c)
    {
        if (this != &c)
        {
            nrCorturi = c.nrCorturi;
            suprafata = c.suprafata;
            areCurent = c.areCurent;

            delete[] localitate;

            localitate = new char[strlen(c.localitate) + 1];
            strcpy(localitate, c.localitate);

            nrDusuri = c.nrDusuri;
            areRestaurant = c.areRestaurant;
            nrAngajati = c.nrAngajati;
        }

        return *this;
    }



    // operator citire

    friend istream& operator>>(istream& in, Camping& c)
    {
        char aux[100];

        cout << "numar corturi: ";
        in >> c.nrCorturi;

        cout << "suprafata: ";
        in >> c.suprafata;

        cout << "are curent (1-da, 0-nu): ";
        in >> c.areCurent;

        cout << "localitate: ";
        in >> aux;

        c.setLocalitate(aux);

        cout << "numar dusuri: ";
        in >> c.nrDusuri;

        cout << "are restaurant (1-da, 0-nu): ";
        in >> c.areRestaurant;

        cout << "numar angajati: ";
        in >> c.nrAngajati;

        return in;
    }



    // operator afisare

    friend ostream& operator<<(ostream& out, const Camping& c)
    {
        out << "numar corturi: " << c.nrCorturi << endl;
        out << "suprafata: " << c.suprafata << endl;
        out << "are curent: " << c.areCurent << endl;
        out << "localitate: " << c.localitate << endl;
        out << "numar dusuri: " << c.nrDusuri << endl;
        out << "are restaurant: " << c.areRestaurant << endl;
        out << "numar angajati: " << c.nrAngajati << endl;

        return out;
    }

};





int main()

{

    Camping c1, c2;

    // citire de la tastatura

    cin >> c1;



    // afisare

    cout << c1;




    // constructor cu parametri

    Camping c3(80, 5000.5, 1, "Busteni", 15, 1, 25);




    // constructor de copiere

    Camping c4(c3);




    // operator egal

    c2 = c3;




    // verificare

    cout << c2;
    cout << c4;





    // verificare getteri si setteri

    c3.setNrCorturi(100);
    cout << c3.getNrCorturi() << endl;


    c3.setSuprafata(6000.5);
    cout << c3.getSuprafata() << endl;


    c3.setAreCurent(false);
    cout << c3.getAreCurent() << endl;


    c3.setLocalitate("Brasov");
    cout << c3.getLocalitate() << endl;


    c3.setNrDusuri(20);
    cout << c3.getNrDusuri() << endl;


    c3.setAreRestaurant(false);
    cout << c3.getAreRestaurant() << endl;


    c3.setNrAngajati(30);
    cout << c3.getNrAngajati() << endl;




    return 0;



}


