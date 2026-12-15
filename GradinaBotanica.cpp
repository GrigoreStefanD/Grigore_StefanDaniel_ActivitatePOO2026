


#include <iostream>
#include <cstring>

using namespace std;



class GradinaBotanica
{
private:
    int nrPlante;
    float suprafata;
    bool esteVizitabila;
    char* oras;
    int nrSere;
    bool areFantana;
    int nrAngajati;




public:




    // constructor implicit

    GradinaBotanica()

    {
        nrPlante = 1000;
        suprafata = 5000.5;
        esteVizitabila = true;

        oras = new char[strlen("Bucuresti") + 1];
        strcpy(oras, "Bucuresti");

        nrSere = 5;
        areFantana = true;
        nrAngajati = 20;
    }



    // constructor cu parametri

    GradinaBotanica(int n, float s, bool v, const char* o, int sere, bool f, int a)
    {
        nrPlante = n;
        suprafata = s;
        esteVizitabila = v;

        oras = new char[strlen(o) + 1];
        strcpy(oras, o);

        nrSere = sere;
        areFantana = f;
        nrAngajati = a;
    }



    // constructor de copiere

    GradinaBotanica(const GradinaBotanica& g)
    {
        nrPlante = g.nrPlante;
        suprafata = g.suprafata;
        esteVizitabila = g.esteVizitabila;

        oras = new char[strlen(g.oras) + 1];
        strcpy(oras, g.oras);

        nrSere = g.nrSere;
        areFantana = g.areFantana;
        nrAngajati = g.nrAngajati;
    }



    // destructor

    ~GradinaBotanica()
    {
        delete[] oras;
    }



    // getteri

    int getNrPlante()
    {
        return nrPlante;
    }


    float getSuprafata()
    {
        return suprafata;
    }


    bool getEsteVizitabila()
    {
        return esteVizitabila;
    }


    char* getOras()
    {
        return oras;
    }


    int getNrSere()
    {
        return nrSere;
    }


    bool getAreFantana()
    {
        return areFantana;
    }


    int getNrAngajati()
    {
        return nrAngajati;
    }



    // setteri

    void setNrPlante(int n)
    {
        nrPlante = n;
    }


    void setSuprafata(float s)
    {
        suprafata = s;
    }


    void setEsteVizitabila(bool v)
    {
        esteVizitabila = v;
    }


    void setOras(const char* o)
    {
        delete[] oras;

        oras = new char[strlen(o) + 1];
        strcpy(oras, o);
    }


    void setNrSere(int s)
    {
        nrSere = s;
    }


    void setAreFantana(bool f)
    {
        areFantana = f;
    }


    void setNrAngajati(int a)
    {
        nrAngajati = a;
    }





    // operator =

    GradinaBotanica& operator=(const GradinaBotanica& g)
    {
        if (this != &g)
        {
            nrPlante = g.nrPlante;
            suprafata = g.suprafata;
            esteVizitabila = g.esteVizitabila;

            delete[] oras;

            oras = new char[strlen(g.oras) + 1];
            strcpy(oras, g.oras);

            nrSere = g.nrSere;
            areFantana = g.areFantana;
            nrAngajati = g.nrAngajati;
        }

        return *this;
    }



    // operator citire

    friend istream& operator>>(istream& in, GradinaBotanica& g)
    {
        char aux[100];

        cout << "numar plante: ";
        in >> g.nrPlante;

        cout << "suprafata: ";
        in >> g.suprafata;

        cout << "este vizitabila (1-da, 0-nu): ";
        in >> g.esteVizitabila;

        cout << "oras: ";
        in >> aux;

        g.setOras(aux);

        cout << "numar sere: ";
        in >> g.nrSere;

        cout << "are fantana (1-da, 0-nu): ";
        in >> g.areFantana;

        cout << "numar angajati: ";
        in >> g.nrAngajati;

        return in;



    }





    // operator afisare

    friend ostream& operator<<(ostream& out, const GradinaBotanica& g)
    {
        out << "numar plante: " << g.nrPlante << endl;
        out << "suprafata: " << g.suprafata << endl;
        out << "este vizitabila: " << g.esteVizitabila << endl;
        out << "oras: " << g.oras << endl;
        out << "numar sere: " << g.nrSere << endl;
        out << "are fantana: " << g.areFantana << endl;
        out << "numar angajati: " << g.nrAngajati << endl;



        return out;

    }




};





int main()


{


    GradinaBotanica g1, g2;

    // citire de la tastatura

    cin >> g1;





    // afisare

    cout << g1;



    // constructor cu parametri

    GradinaBotanica g3(2000, 8000.5, 1, "Brasov", 8, 1, 30);



    // constructor de copiere

    GradinaBotanica g4(g3);



    // operator egal

    g2 = g3;



    // verificare

    cout << g2;
    cout << g4;



    // verificare getteri si setteri

    g3.setNrPlante(3000);
    cout << g3.getNrPlante() << endl;


    g3.setSuprafata(9000.5);
    cout << g3.getSuprafata() << endl;


    g3.setEsteVizitabila(false);
    cout << g3.getEsteVizitabila() << endl;


    g3.setOras("Iasi");
    cout << g3.getOras() << endl;


    g3.setNrSere(10);
    cout << g3.getNrSere() << endl;


    g3.setAreFantana(false);
    cout << g3.getAreFantana() << endl;


    g3.setNrAngajati(40);
    cout << g3.getNrAngajati() << endl;


    return 0;





}
