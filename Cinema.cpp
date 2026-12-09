
#include <iostream>
#include <cstring>

using namespace std;



class Cinema
{
private:
    int nrSali;
    float pretBilet;
    bool esteDeschis;
    char* denumire;


public:



    // constructor implicit
    Cinema()
    {
        nrSali = 5;
        pretBilet = 25.5;
        esteDeschis = true;

        denumire = new char[strlen("CinemaCity") + 1];
        strcpy(denumire, "CinemaCity");

    }



    // constructor cu parametri
    Cinema(int n, float p, bool d, const char* den)
    {
        nrSali = n;
        pretBilet = p;
        esteDeschis = d;

        denumire = new char[strlen(den) + 1];
        strcpy(denumire, den);

    }



    // constructor de copiere

    Cinema(const Cinema& c)
    {
        nrSali = c.nrSali;
        pretBilet = c.pretBilet;
        esteDeschis = c.esteDeschis;

        denumire = new char[strlen(c.denumire) + 1];
        strcpy(denumire, c.denumire);
    }




    // destructor
    ~Cinema()

    {
        delete[] denumire;
    }




    // getteri
    int getNrSali() { return nrSali; }
    float getPretBilet() { return pretBilet; }
    bool getEsteDeschis() { return esteDeschis; }
    char* getDenumire() { return denumire; }



    // setteri
    void setNrSali(int n) { nrSali = n; }
    void setPretBilet(float p) { pretBilet = p; }
    void setEsteDeschis(bool d) { esteDeschis = d; }

    void setDenumire(const char* den)
    {
        delete[] denumire;
        denumire = new char[strlen(den) + 1];
        strcpy(denumire, den);
    }



    // operator =
    Cinema& operator=(const Cinema& c)
    {
        if (this != &c)
        {
            nrSali = c.nrSali;
            pretBilet = c.pretBilet;
            esteDeschis = c.esteDeschis;

            delete[] denumire;
            denumire = new char[strlen(c.denumire) + 1];
            strcpy(denumire, c.denumire);

        }

        return *this;


    }



    // operator citire
    friend istream& operator>>(istream& in, Cinema& c)


    {
        char aux[100];

        cout << "numar sali: ";
        in >> c.nrSali;

        cout << "pret bilet: ";
        in >> c.pretBilet;

        cout << "este deschis (1-da, 0-nu): ";
        in >> c.esteDeschis;

        cout << "denumire: ";
        in >> aux;

        c.setDenumire(aux);

        return in;

    }




    // operator afisare
    friend ostream& operator<<(ostream& out, const Cinema& c)
    {
        out << "numar sali: " << c.nrSali << endl;
        out << "pret bilet: " << c.pretBilet << endl;
        out << "este deschis: " << c.esteDeschis << endl;
        out << "denumire: " << c.denumire << endl;

        return out;


    }


};




int main()
{
    Cinema c1, c2;


    cin >> c1;
    cout << c1;


    Cinema c3(8, 35.5, 1, "CinemaPloiesti");



    Cinema c4(c3);

    c2 = c3;

    cout << c2;
    cout << c4;




    c3.setNrSali(10);
    cout << c3.getNrSali() << endl;




    c3.setPretBilet(40.5);
    cout << c3.getPretBilet() << endl;


    c3.setEsteDeschis(false);
    cout << c3.getEsteDeschis() << endl;


    c3.setDenumire("CinemaModern");
    cout << c3.getDenumire() << endl;

    return 0;



}




