
#include <iostream>
#include <cstring>



using namespace std;





class Stadion
{
private:
    int nrLocuri;
    float suprafata;
    bool esteAcoperit;
    char* oras;
    int nrVestiare;
    bool areNocturna;


public:



    // constructor implicit

    Stadion()

    {
        nrLocuri = 5000;
        suprafata = 2500.5;
        esteAcoperit = true;

        oras = new char[strlen("Bucuresti") + 1];
        strcpy(oras, "Bucuresti");

        nrVestiare = 4;
        areNocturna = true;
    }



    // constructor cu parametri
    Stadion(int n, float s, bool a, const char* o, int v, bool nocturna)
    {
        nrLocuri = n;
        suprafata = s;
        esteAcoperit = a;

        oras = new char[strlen(o) + 1];
        strcpy(oras, o);

        nrVestiare = v;
        areNocturna = nocturna;
    }




    // constructor de copiere
    Stadion(const Stadion& st)
    {
        nrLocuri = st.nrLocuri;
        suprafata = st.suprafata;
        esteAcoperit = st.esteAcoperit;

        oras = new char[strlen(st.oras) + 1];
        strcpy(oras, st.oras);

        nrVestiare = st.nrVestiare;
        areNocturna = st.areNocturna;
    }




    // destructor
    ~Stadion()
    {
        delete[] oras;
    }





    // getteri
    int getNrLocuri()
    {
        return nrLocuri;
    }


    float getSuprafata()
    {
        return suprafata;
    }




    bool getEsteAcoperit()
    {
        return esteAcoperit;
    }



    char* getOras()
    {
        return oras;
    }



    int getNrVestiare()
    {
        return nrVestiare;
    }




    bool getAreNocturna()
    {
        return areNocturna;
    }





    // setteri
    void setNrLocuri(int n)
    {
        nrLocuri = n;
    }




    void setSuprafata(float s)
    {
        suprafata = s;
    }



    void setEsteAcoperit(bool a)
    {
        esteAcoperit = a;
    }




    void setOras(const char* o)
    {
        delete[] oras;

        oras = new char[strlen(o) + 1];
        strcpy(oras, o);
    }


    void setNrVestiare(int v)
    {
        nrVestiare = v;
    }


    void setAreNocturna(bool nocturna)
    {
        areNocturna = nocturna;
    }



    // operator =
    Stadion& operator=(const Stadion& st)
    {
        if (this != &st)
        {
            nrLocuri = st.nrLocuri;
            suprafata = st.suprafata;
            esteAcoperit = st.esteAcoperit;

            delete[] oras;

            oras = new char[strlen(st.oras) + 1];
            strcpy(oras, st.oras);

            nrVestiare = st.nrVestiare;
            areNocturna = st.areNocturna;
        }



        return *this;


    }



    // operator citire

    friend istream& operator>>(istream& in, Stadion& st)
    {
        char aux[100];

        cout << "numar locuri: ";
        in >> st.nrLocuri;

        cout << "suprafata: ";
        in >> st.suprafata;

        cout << "este acoperit (1-da, 0-nu): ";
        in >> st.esteAcoperit;

        cout << "oras: ";
        in >> aux;

        st.setOras(aux);

        cout << "numar vestiare: ";
        in >> st.nrVestiare;

        cout << "are nocturna (1-da, 0-nu): ";
        in >> st.areNocturna;

        return in;


    }



    // operator afisare
    friend ostream& operator<<(ostream& out, const Stadion& st)
    {
        out << "numar locuri: " << st.nrLocuri << endl;
        out << "suprafata: " << st.suprafata << endl;
        out << "este acoperit: " << st.esteAcoperit << endl;
        out << "oras: " << st.oras << endl;
        out << "numar vestiare: " << st.nrVestiare << endl;
        out << "are nocturna: " << st.areNocturna << endl;

        return out;


    }


};




int main()

{



    Stadion s1, s2;

    // citire de la tastatura
    cin >> s1;



    // afisare
    cout << s1;


    // constructor cu parametri
    Stadion s3(30000, 5000.5, 1, "Cluj", 8, 1);


    // constructor de copiere
    Stadion s4(s3);

    // operator egal
    s2 = s3;

    // verificare
    cout << s2;
    cout << s4;






    // verificare getteri si setteri
    s3.setNrLocuri(40000);
    cout << s3.getNrLocuri() << endl;


    s3.setSuprafata(6000.5);
    cout << s3.getSuprafata() << endl;


    s3.setEsteAcoperit(false);
    cout << s3.getEsteAcoperit() << endl;


    s3.setOras("Iasi");
    cout << s3.getOras() << endl;


    s3.setNrVestiare(10);
    cout << s3.getNrVestiare() << endl;


    s3.setAreNocturna(false);
    cout << s3.getAreNocturna() << endl;



    return 0;


}


