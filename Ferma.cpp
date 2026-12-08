


#include <iostream>
#include <cstring>

using namespace std;



class Ferma

{
private:
    int nrAnimale;
    float suprafata;
    bool esteBio;
    char* localitate;


public:




    // constructor implicit
    Ferma()
    {
        nrAnimale = 100;
        suprafata = 50.5;
        esteBio = true;

        localitate = new char[strlen("Ploiesti") + 1];
        strcpy(localitate, "Ploiesti");

    }




    // constructor cu parametri
    Ferma(int n, float s, bool b, const char* l)
    {
        nrAnimale = n;
        suprafata = s;
        esteBio = b;

        localitate = new char[strlen(l) + 1];
        strcpy(localitate, l);

    }





    // constructor de copiere
    Ferma(const Ferma& f)

    {
        nrAnimale = f.nrAnimale;
        suprafata = f.suprafata;
        esteBio = f.esteBio;

        localitate = new char[strlen(f.localitate) + 1];
        strcpy(localitate, f.localitate);
    }




    // destructor
    ~Ferma()
    {
        delete[] localitate;
    }




    // getteri
    int getNrAnimale() { return nrAnimale; }
    float getSuprafata() { return suprafata; }
    bool getEsteBio() { return esteBio; }
    char* getLocalitate() { return localitate; }



    // setteri
    void setNrAnimale(int n) { nrAnimale = n; }
    void setSuprafata(float s) { suprafata = s; }
    void setEsteBio(bool b) { esteBio = b; }

    void setLocalitate(const char* l)
    {
        delete[] localitate;
        localitate = new char[strlen(l) + 1];
        strcpy(localitate, l);

    }




    // operator =
    Ferma& operator=(const Ferma& f)
    {
        if (this != &f)

        {
            nrAnimale = f.nrAnimale;
            suprafata = f.suprafata;
            esteBio = f.esteBio;

            delete[] localitate;
            localitate = new char[strlen(f.localitate) + 1];
            strcpy(localitate, f.localitate);

        }


        return *this;

    }




    // operator citire
    friend istream& operator>>(istream& in, Ferma& f)

    {
        char aux[100];

        cout << "numar animale: ";
        in >> f.nrAnimale;

        cout << "suprafata: ";
        in >> f.suprafata;

        cout << "este bio (1-da, 0-nu): ";
        in >> f.esteBio;

        cout << "localitate: ";
        in >> aux;

        f.setLocalitate(aux);

        return in;

    }





    // operator afisare
    friend ostream& operator<<(ostream& out, const Ferma& f)

    {
        out << "numar animale: " << f.nrAnimale << endl;
        out << "suprafata: " << f.suprafata << endl;
        out << "este bio: " << f.esteBio << endl;
        out << "localitate: " << f.localitate << endl;

        return out;

    }

};




int main()
{

    Ferma f1, f2;


    cin >> f1;
    cout << f1;




    Ferma f3(200, 100.5, 1, "Brasov");


    Ferma f4(f3);


    f2 = f3;


    cout << f2;
    cout << f4;




    f3.setNrAnimale(300);
    cout << f3.getNrAnimale() << endl;

    f3.setSuprafata(150.5);
    cout << f3.getSuprafata() << endl;


    f3.setEsteBio(false);
    cout << f3.getEsteBio() << endl;

    f3.setLocalitate("Sibiu");
    cout << f3.getLocalitate() << endl;

    return 0;


}







