
#include <iostream>
#include <cstring>

using namespace std;



class Port

{


private:
    int nrNave;
    float adancime;
    bool esteComercial;
    char* nume;

public:



    // constructor implicit

    Port()

    {
        nrNave = 15;
        adancime = 20.5;
        esteComercial = true;

        nume = new char[strlen("Constanta") + 1];
        strcpy(nume, "Constanta");

    }




    // constructor cu parametri
    Port(int n, float a, bool c, const char* num)
    {
        nrNave = n;
        adancime = a;
        esteComercial = c;

        nume = new char[strlen(num) + 1];
        strcpy(nume, num);

    }




    // constructor de copiere
    Port(const Port& p)

    {
        nrNave = p.nrNave;
        adancime = p.adancime;
        esteComercial = p.esteComercial;

        nume = new char[strlen(p.nume) + 1];
        strcpy(nume, p.nume);
    }





    // destructor
    ~Port()
    {
        delete[] nume;
    }




    // getteri

    int getNrNave() { return nrNave; }
    float getAdancime() { return adancime; }
    bool getEsteComercial() { return esteComercial; }
    char* getNume() { return nume; }




    // setteri

    void setNrNave(int n) { nrNave = n; }
    void setAdancime(float a) { adancime = a; }
    void setEsteComercial(bool c) { esteComercial = c; }




    void setNume(const char* num)
    {
        delete[] nume;
        nume = new char[strlen(num) + 1];
        strcpy(nume, num);
    }



    // operator =
    Port& operator=(const Port& p)
    {
        if (this != &p)
        {
            nrNave = p.nrNave;
            adancime = p.adancime;
            esteComercial = p.esteComercial;

            delete[] nume;
            nume = new char[strlen(p.nume) + 1];
            strcpy(nume, p.nume);

        }


        return *this;


    }




    // operator citire

    friend istream& operator>>(istream& in, Port& p)
    {
        char aux[100];

        cout << "numar nave: ";
        in >> p.nrNave;

        cout << "adancime: ";
        in >> p.adancime;

        cout << "este comercial (1-da, 0-nu): ";
        in >> p.esteComercial;

        cout << "nume port: ";
        in >> aux;

        p.setNume(aux);


        return in;


    }




    // operator afisare
    friend ostream& operator<<(ostream& out, const Port& p)
    {
        out << "numar nave: " << p.nrNave << endl;
        out << "adancime: " << p.adancime << endl;
        out << "este comercial: " << p.esteComercial << endl;
        out << "nume port: " << p.nume << endl;

        return out;


    }


};







int main()
{
   

 Port p1, p2;

    cin >> p1;
    cout << p1;


    Port p3(30, 25.5, 1, "Mangalia");

    Port p4(p3);


    p2 = p3;


    cout << p2;
    cout << p4;







    p3.setNrNave(40);
    cout << p3.getNrNave() << endl;


    p3.setAdancime(30.5);
    cout << p3.getAdancime() << endl;


    p3.setEsteComercial(false);
    cout << p3.getEsteComercial() << endl;


    p3.setNume("Braila");
    cout << p3.getNume() << endl;




    return 0;


}









