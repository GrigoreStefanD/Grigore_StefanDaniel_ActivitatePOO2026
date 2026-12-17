

#include <iostream>
#include <cstring>


using namespace std;


class Patinoar

{
private:
    int nrVizitatori;
    float suprafata;
    bool esteAcoperit;
    char* oras;
    int nrInstructori;
    bool areInchiriere;
    int nrPatine;


public:





    // constructor implicit

    Patinoar()

    {
        nrVizitatori = 500;
        suprafata = 1500.5;
        esteAcoperit = true;

        oras = new char[strlen("Cluj") + 1];
        strcpy(oras, "Cluj");

        nrInstructori = 5;
        areInchiriere = true;
        nrPatine = 200;
    }






    // constructor cu parametri

    Patinoar(int n, float s, bool a, const char* o, int i, bool inch, int p)
    {
        nrVizitatori = n;
        suprafata = s;
        esteAcoperit = a;

        oras = new char[strlen(o) + 1];
        strcpy(oras, o);

        nrInstructori = i;
        areInchiriere = inch;
        nrPatine = p;
    }







    // constructor de copiere



    Patinoar(const Patinoar& p)
    {
        nrVizitatori = p.nrVizitatori;
        suprafata = p.suprafata;
        esteAcoperit = p.esteAcoperit;

        oras = new char[strlen(p.oras) + 1];
        strcpy(oras, p.oras);

        nrInstructori = p.nrInstructori;
        areInchiriere = p.areInchiriere;
        nrPatine = p.nrPatine;
    }





    // destructor

    ~Patinoar()
    {
        delete[] oras;
    }



    // getteri

    int getNrVizitatori()
    {
        return nrVizitatori;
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


    int getNrInstructori()
    {
        return nrInstructori;
    }


    bool getAreInchiriere()
    {
        return areInchiriere;
    }


    int getNrPatine()
    {
        return nrPatine;
    }







    // setteri

    void setNrVizitatori(int n)
    {
        nrVizitatori = n;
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





    void setNrInstructori(int i)
    {
        nrInstructori = i;
    }


    void setAreInchiriere(bool inch)
    {
        areInchiriere = inch;
    }


    void setNrPatine(int p)
    {
        nrPatine = p;
    }






    // operator =

    Patinoar& operator=(const Patinoar& p)
    {
        if (this != &p)
        {
            nrVizitatori = p.nrVizitatori;
            suprafata = p.suprafata;
            esteAcoperit = p.esteAcoperit;

            delete[] oras;

            oras = new char[strlen(p.oras) + 1];
            strcpy(oras, p.oras);

            nrInstructori = p.nrInstructori;
            areInchiriere = p.areInchiriere;
            nrPatine = p.nrPatine;
        }

        return *this;
    }






    // operator citire

    friend istream& operator>>(istream& in, Patinoar& p)
    {
        char aux[100];

        cout << "numar vizitatori: ";
        in >> p.nrVizitatori;

        cout << "suprafata: ";
        in >> p.suprafata;

        cout << "este acoperit (1-da, 0-nu): ";
        in >> p.esteAcoperit;

        cout << "oras: ";
        in >> aux;

        p.setOras(aux);

        cout << "numar instructori: ";
        in >> p.nrInstructori;

        cout << "are inchiriere (1-da, 0-nu): ";
        in >> p.areInchiriere;

        cout << "numar patine: ";
        in >> p.nrPatine;

        return in;
    }






    // operator afisare

    friend ostream& operator<<(ostream& out, const Patinoar& p)
    {
        out << "numar vizitatori: " << p.nrVizitatori << endl;
        out << "suprafata: " << p.suprafata << endl;
        out << "este acoperit: " << p.esteAcoperit << endl;
        out << "oras: " << p.oras << endl;
        out << "numar instructori: " << p.nrInstructori << endl;
        out << "are inchiriere: " << p.areInchiriere << endl;
        out << "numar patine: " << p.nrPatine << endl;

        return out;


    }



};








int main()

{

    Patinoar p1, p2;

    // citire de la tastatura

    cin >> p1;



    // afisare

    cout << p1;



    // constructor cu parametri

    Patinoar p3(1000, 2500.5, 1, "Brasov", 8, 1, 400);



    // constructor de copiere

    Patinoar p4(p3);



    // operator egal

    p2 = p3;



    // verificare

    cout << p2;
    cout << p4;



    // verificare getteri si setteri

    p3.setNrVizitatori(1500);
    cout << p3.getNrVizitatori() << endl;


    p3.setSuprafata(3000.5);
    cout << p3.getSuprafata() << endl;


    p3.setEsteAcoperit(false);
    cout << p3.getEsteAcoperit() << endl;


    p3.setOras("Iasi");
    cout << p3.getOras() << endl;


    p3.setNrInstructori(10);
    cout << p3.getNrInstructori() << endl;


    p3.setAreInchiriere(false);
    cout << p3.getAreInchiriere() << endl;


    p3.setNrPatine(500);
    cout << p3.getNrPatine() << endl;






    return 0;






}
