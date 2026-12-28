


#include <iostream>
#include <cstring>


using namespace std;




class StatieTelecabina
{
private:
    int nrCabine;
    float lungimeTraseu;
    bool esteFunctionala;
    char* localitate;
    int nrAngajati;
    bool areParcare;
    int capacitateCabina;






public:



    // constructor implicit

    StatieTelecabina()

    {
        nrCabine = 10;
        lungimeTraseu = 2500.5;
        esteFunctionala = true;

        localitate = new char[strlen("Predeal") + 1];
        strcpy(localitate, "Predeal");

        nrAngajati = 12;
        areParcare = true;
        capacitateCabina = 8;
    }



    // constructor cu parametri

    StatieTelecabina(int n, float l, bool f, const char* loc, int a, bool p, int c)
    {
        nrCabine = n;
        lungimeTraseu = l;
        esteFunctionala = f;

        localitate = new char[strlen(loc) + 1];
        strcpy(localitate, loc);

        nrAngajati = a;
        areParcare = p;
        capacitateCabina = c;
    }



    // constructor de copiere

    StatieTelecabina(const StatieTelecabina& s)
    {
        nrCabine = s.nrCabine;
        lungimeTraseu = s.lungimeTraseu;
        esteFunctionala = s.esteFunctionala;

        localitate = new char[strlen(s.localitate) + 1];
        strcpy(localitate, s.localitate);

        nrAngajati = s.nrAngajati;
        areParcare = s.areParcare;
        capacitateCabina = s.capacitateCabina;
    }





    // destructor

    ~StatieTelecabina()
    {
        delete[] localitate;
    }





    // getteri

    int getNrCabine()
    {
        return nrCabine;
    }


    float getLungimeTraseu()
    {
        return lungimeTraseu;
    }


    bool getEsteFunctionala()
    {
        return esteFunctionala;
    }


    char* getLocalitate()
    {
        return localitate;
    }


    int getNrAngajati()
    {
        return nrAngajati;
    }


    bool getAreParcare()
    {
        return areParcare;
    }


    int getCapacitateCabina()
    {
        return capacitateCabina;
    }



    // setteri

    void setNrCabine(int n)
    {
        nrCabine = n;
    }


    void setLungimeTraseu(float l)
    {
        lungimeTraseu = l;
    }


    void setEsteFunctionala(bool f)
    {
        esteFunctionala = f;
    }


    void setLocalitate(const char* loc)
    {
        delete[] localitate;

        localitate = new char[strlen(loc) + 1];
        strcpy(localitate, loc);
    }


    void setNrAngajati(int a)
    {
        nrAngajati = a;
    }


    void setAreParcare(bool p)
    {
        areParcare = p;
    }


    void setCapacitateCabina(int c)
    {
        capacitateCabina = c;
    }



    // operator =

    StatieTelecabina& operator=(const StatieTelecabina& s)
    {
        if (this != &s)
        {
            nrCabine = s.nrCabine;
            lungimeTraseu = s.lungimeTraseu;
            esteFunctionala = s.esteFunctionala;

            delete[] localitate;

            localitate = new char[strlen(s.localitate) + 1];
            strcpy(localitate, s.localitate);

            nrAngajati = s.nrAngajati;
            areParcare = s.areParcare;
            capacitateCabina = s.capacitateCabina;
        }

        return *this;
    }



    // operator citire

    friend istream& operator>>(istream& in, StatieTelecabina& s)
    {
        char aux[100];

        cout << "numar cabine: ";
        in >> s.nrCabine;

        cout << "lungime traseu: ";
        in >> s.lungimeTraseu;

        cout << "este functionala (1-da, 0-nu): ";
        in >> s.esteFunctionala;

        cout << "localitate: ";
        in >> aux;

        s.setLocalitate(aux);

        cout << "numar angajati: ";
        in >> s.nrAngajati;

        cout << "are parcare (1-da, 0-nu): ";
        in >> s.areParcare;

        cout << "capacitate cabina: ";
        in >> s.capacitateCabina;

        return in;
    }



    // operator afisare

    friend ostream& operator<<(ostream& out, const StatieTelecabina& s)
    {
        out << "numar cabine: " << s.nrCabine << endl;
        out << "lungime traseu: " << s.lungimeTraseu << endl;
        out << "este functionala: " << s.esteFunctionala << endl;
        out << "localitate: " << s.localitate << endl;
        out << "numar angajati: " << s.nrAngajati << endl;
        out << "are parcare: " << s.areParcare << endl;
        out << "capacitate cabina: " << s.capacitateCabina << endl;

        return out;
    }

};



int main()

{

    StatieTelecabina s1, s2;

    // citire de la tastatura

    cin >> s1;



    // afisare

    cout << s1;



    // constructor cu parametri

    StatieTelecabina s3(15, 3500.5, 1, "Sinaia", 20, 1, 10);



    // constructor de copiere

    StatieTelecabina s4(s3);



    // operator egal

    s2 = s3;



    // verificare

    cout << s2;
    cout << s4;





    // verificare getteri si setteri

    s3.setNrCabine(20);
    cout << s3.getNrCabine() << endl;


    s3.setLungimeTraseu(4000.5);
    cout << s3.getLungimeTraseu() << endl;


    s3.setEsteFunctionala(false);
    cout << s3.getEsteFunctionala() << endl;


    s3.setLocalitate("Busteni");
    cout << s3.getLocalitate() << endl;


    s3.setNrAngajati(25);
    cout << s3.getNrAngajati() << endl;


    s3.setAreParcare(false);
    cout << s3.getAreParcare() << endl;


    s3.setCapacitateCabina(12);
    cout << s3.getCapacitateCabina() << endl;






    return 0;


}
