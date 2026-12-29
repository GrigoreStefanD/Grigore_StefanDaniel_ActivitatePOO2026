

         
                    

      
#include <iostream>
#include <cstring>
using namespace std;


         
                    

      

class AtelierAuto
{
private:
    int nrMecanici;
    int nrElevatoare;
    int nrMasini;
    float suprafata;
    bool areVopsitorie;
    bool areSpalatorie;
    char* numeAtelier;
    static int nrAteliere;
    const int codAtelier;

         
                    

      



public:



    AtelierAuto() : codAtelier(1)
    {
        nrMecanici = 10;
        nrElevatoare = 4;
        nrMasini = 15;
        suprafata = 500;
        areVopsitorie = true;
        areSpalatorie = false;

        numeAtelier = new char[strlen("AutoService") + 1];
        strcpy(numeAtelier, "AutoService");

        nrAteliere++;


    }




    AtelierAuto(int m, int e, int ma, float s, bool v, bool sp, const char* n, int cod) : codAtelier(cod)
    {
        nrMecanici = m;
        nrElevatoare = e;
        nrMasini = ma;
        suprafata = s;
        areVopsitorie = v;
        areSpalatorie = sp;

        numeAtelier = new char[strlen(n) + 1];
        strcpy(numeAtelier, n);

        nrAteliere++;


    }




    AtelierAuto(const AtelierAuto& a) : codAtelier(a.codAtelier)
    {
        nrMecanici = a.nrMecanici;
        nrElevatoare = a.nrElevatoare;
        nrMasini = a.nrMasini;
        suprafata = a.suprafata;
        areVopsitorie = a.areVopsitorie;
        areSpalatorie = a.areSpalatorie;

        numeAtelier = new char[strlen(a.numeAtelier) + 1];
        strcpy(numeAtelier, a.numeAtelier);

        nrAteliere++;


    }



    ~AtelierAuto()
    {
        delete[] numeAtelier;
        nrAteliere--;
    }


    int getNrMecanici() { return nrMecanici; }
    int getNrElevatoare() { return nrElevatoare; }
    int getNrMasini() { return nrMasini; }
    float getSuprafata() { return suprafata; }
    bool getAreVopsitorie() { return areVopsitorie; }
    bool getAreSpalatorie() { return areSpalatorie; }
    char* getNumeAtelier() { return numeAtelier; }
    int getCodAtelier() const { return codAtelier; }
    static int getNrAteliere() { return nrAteliere; }



    void setNrMecanici(int x) { nrMecanici = x; }
    void setNrElevatoare(int x) { nrElevatoare = x; }
    void setNrMasini(int x) { nrMasini = x; }
    void setSuprafata(float x) { suprafata = x; }
    void setAreVopsitorie(bool x) { areVopsitorie = x; }
    void setAreSpalatorie(bool x) { areSpalatorie = x; }


    void setNumeAtelier(const char* n)
    {
        delete[] numeAtelier;
        numeAtelier = new char[strlen(n) + 1];
        strcpy(numeAtelier, n);
    }



    AtelierAuto& operator=(const AtelierAuto& a)

    {
        if (this != &a)
        {
            nrMecanici = a.nrMecanici;
            nrElevatoare = a.nrElevatoare;
            nrMasini = a.nrMasini;
            suprafata = a.suprafata;
            areVopsitorie = a.areVopsitorie;
            areSpalatorie = a.areSpalatorie;

            delete[] numeAtelier;
            numeAtelier = new char[strlen(a.numeAtelier) + 1];
            strcpy(numeAtelier, a.numeAtelier);
        }

        return *this;

    }



    friend istream& operator>>(istream& in, AtelierAuto& a)
    {
        char aux[100];

        cout << "Numar mecanici: ";
        in >> a.nrMecanici;
        cout << "Numar elevatoare: ";
        in >> a.nrElevatoare;
        cout << "Numar masini: ";
        in >> a.nrMasini;
        cout << "Suprafata: ";
        in >> a.suprafata;
        cout << "Are vopsitorie (1/0): ";
        in >> a.areVopsitorie;
        cout << "Are spalatorie (1/0): ";
        in >> a.areSpalatorie;
        cout << "Nume atelier: ";
        in >> aux;
        a.setNumeAtelier(aux);

        return in;

    }



    friend ostream& operator<<(ostream& out, const AtelierAuto& a)
    {
        out << "Numar mecanici: " << a.nrMecanici << endl;
        out << "Numar elevatoare: " << a.nrElevatoare << endl;
        out << "Numar masini: " << a.nrMasini << endl;
        out << "Suprafata: " << a.suprafata << endl;
        out << "Are vopsitorie: " << a.areVopsitorie << endl;
        out << "Are spalatorie: " << a.areSpalatorie << endl;
        out << "Nume atelier: " << a.numeAtelier << endl;
        out << "Cod atelier: " << a.codAtelier << endl;
        out << "Numar ateliere existente: " << nrAteliere << endl;


        return out;


    }



};



int AtelierAuto::nrAteliere = 0;




int main()

{
    AtelierAuto a1, a2;

    cin >> a1;
    cout << a1;

    AtelierAuto a3(12, 5, 20, 700, 1, 1, "TurboService", 404);
    AtelierAuto a4(a3);




    a2 = a3;


    cout << a2;
    cout << a4;




    a3.setNrMecanici(15);
    a3.setNrElevatoare(7);
    a3.setNrMasini(25);
    a3.setSuprafata(900);
    a3.setAreVopsitorie(false);
    a3.setAreSpalatorie(true);
    a3.setNumeAtelier("AutoExpert");
 



    cout << a3.getNrMecanici() << endl;
    cout << a3.getNrElevatoare() << endl;
    cout << a3.getNrMasini() << endl;
    cout << a3.getSuprafata() << endl;
    cout << a3.getAreVopsitorie() << endl;
    cout << a3.getAreSpalatorie() << endl;
    cout << a3.getNumeAtelier() << endl;
    cout << a3.getCodAtelier() << endl;
    cout << AtelierAuto::getNrAteliere() << endl;


         
                    

      

    return 0;

         
                    

      

}