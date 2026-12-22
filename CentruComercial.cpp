


#include <iostream>
#include <cstring>

using namespace std;





class CentruComercial
{
private:
    int nrMagazine;
    float suprafata;
    bool areParcare;
    char* oras;
    int nrEtaje;
    bool areCinema;
    int nrAngajati;






public:






    // constructor implicit

    CentruComercial()

    {
        nrMagazine = 100;
        suprafata = 15000.5;
        areParcare = true;

        oras = new char[strlen("Bucuresti") + 1];
        strcpy(oras, "Bucuresti");

        nrEtaje = 4;
        areCinema = true;
        nrAngajati = 500;
    }



    // constructor cu parametri

    CentruComercial(int n, float s, bool p, const char* o, int e, bool c, int a)
    {
        nrMagazine = n;
        suprafata = s;
        areParcare = p;

        oras = new char[strlen(o) + 1];
        strcpy(oras, o);

        nrEtaje = e;
        areCinema = c;
        nrAngajati = a;
    }



    // constructor de copiere

    CentruComercial(const CentruComercial& c)
    {
        nrMagazine = c.nrMagazine;
        suprafata = c.suprafata;
        areParcare = c.areParcare;

        oras = new char[strlen(c.oras) + 1];
        strcpy(oras, c.oras);

        nrEtaje = c.nrEtaje;
        areCinema = c.areCinema;
        nrAngajati = c.nrAngajati;
    }



    // destructor

    ~CentruComercial()
    {
        delete[] oras;
    }



    // getteri

    int getNrMagazine()
    {
        return nrMagazine;
    }


    float getSuprafata()
    {
        return suprafata;
    }


    bool getAreParcare()
    {
        return areParcare;
    }


    char* getOras()
    {
        return oras;
    }


    int getNrEtaje()
    {
        return nrEtaje;
    }


    bool getAreCinema()
    {
        return areCinema;
    }


    int getNrAngajati()
    {
        return nrAngajati;
    }



    // setteri

    void setNrMagazine(int n)
    {
        nrMagazine = n;
    }


    void setSuprafata(float s)
    {
        suprafata = s;
    }


    void setAreParcare(bool p)
    {
        areParcare = p;
    }


    void setOras(const char* o)
    {
        delete[] oras;

        oras = new char[strlen(o) + 1];
        strcpy(oras, o);
    }


    void setNrEtaje(int e)
    {
        nrEtaje = e;
    }


    void setAreCinema(bool c)
    {
        areCinema = c;
    }


    void setNrAngajati(int a)
    {
        nrAngajati = a;
    }



    // operator =

    CentruComercial& operator=(const CentruComercial& c)
    {
        if (this != &c)
        {
            nrMagazine = c.nrMagazine;
            suprafata = c.suprafata;
            areParcare = c.areParcare;

            delete[] oras;

            oras = new char[strlen(c.oras) + 1];
            strcpy(oras, c.oras);

            nrEtaje = c.nrEtaje;
            areCinema = c.areCinema;
            nrAngajati = c.nrAngajati;
        }

        return *this;
    }



    // operator citire

    friend istream& operator>>(istream& in, CentruComercial& c)
    {
        char aux[100];

        cout << "numar magazine: ";
        in >> c.nrMagazine;

        cout << "suprafata: ";
        in >> c.suprafata;

        cout << "are parcare (1-da, 0-nu): ";
        in >> c.areParcare;

        cout << "oras: ";
        in >> aux;

        c.setOras(aux);

        cout << "numar etaje: ";
        in >> c.nrEtaje;

        cout << "are cinema (1-da, 0-nu): ";
        in >> c.areCinema;

        cout << "numar angajati: ";
        in >> c.nrAngajati;

        return in;
    }



    // operator afisare

    friend ostream& operator<<(ostream& out, const CentruComercial& c)
    {
        out << "numar magazine: " << c.nrMagazine << endl;
        out << "suprafata: " << c.suprafata << endl;
        out << "are parcare: " << c.areParcare << endl;
        out << "oras: " << c.oras << endl;
        out << "numar etaje: " << c.nrEtaje << endl;
        out << "are cinema: " << c.areCinema << endl;
        out << "numar angajati: " << c.nrAngajati << endl;

        return out;
    }

};






int main()

{

    CentruComercial c1, c2;

    // citire de la tastatura

    cin >> c1;




    // afisare

    cout << c1;




    // constructor cu parametri

    CentruComercial c3(150, 20000.5, 1, "Timisoara", 5, 1, 700);




    // constructor de copiere

    CentruComercial c4(c3);




    // operator egal

    c2 = c3;



    // verificare

    cout << c2;
    cout << c4;




    // verificare getteri si setteri

    c3.setNrMagazine(200);
    cout << c3.getNrMagazine() << endl;


    c3.setSuprafata(25000.5);
    cout << c3.getSuprafata() << endl;


    c3.setAreParcare(false);
    cout << c3.getAreParcare() << endl;


    c3.setOras("Iasi");
    cout << c3.getOras() << endl;


    c3.setNrEtaje(6);
    cout << c3.getNrEtaje() << endl;


    c3.setAreCinema(false);
    cout << c3.getAreCinema() << endl;


    c3.setNrAngajati(800);
    cout << c3.getNrAngajati() << endl;






    return 0;



}












