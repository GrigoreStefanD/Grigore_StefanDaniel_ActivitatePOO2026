
#include <iostream>
#include <cstring>

             

using namespace std;


          
class Muzeu
{

private:

    int nrExponate;
    float suprafata;
    bool esteDeschis;
    char* nume;

          

public:

             

    // constructor implicit
    Muzeu()
    {
        nrExponate = 500; 
        suprafata = 1200.5; 
        esteDeschis = true; 
        
        nume = new char[strlen("Antipa") + 1];   
        strcpy(nume, "Antipa"); 
    }






    // constructor cu parametri
    Muzeu(int n, float s, bool d, const char* num)
    {
        nrExponate = n;
        suprafata = s;
        esteDeschis = d;

        nume = new char[strlen(num) + 1];
        strcpy(nume, num);
    }





    // constructor de copiere
    Muzeu(const Muzeu& m)   
    {
        nrExponate = m.nrExponate;   
        suprafata = m.suprafata; 
        esteDeschis = m.esteDeschis; 

        nume = new char[strlen(m.nume) + 1];
        strcpy(nume, m.nume);  
    }    
 
  
   


    // destructor  
    ~Muzeu()   
    {  
        delete[] nume;  
    }
 

   
    // getteri
    int getNrExponate() { return nrExponate; }     
    float getSuprafata() { return suprafata; }   
    bool getEsteDeschis() { return esteDeschis; }  
    char* getNume() { return nume; }   






    // setteri
    void setNrExponate(int n)
    {
        nrExponate = n;
    }

    

    void setSuprafata(float s)  
    { 
        suprafata = s;  
    }

 

    void setEsteDeschis(bool d) 
    {
        esteDeschis   = d ;  
    } 



    void setNume(const char* num)  
    {
        delete[] nume;
        nume = new char[strlen(num) + 1];  
        strcpy(nume, num);   
    }   
 



    // operator =
    Muzeu& operator=(const Muzeu& m)  
    {
        if (this != &m)
        {
            nrExponate = m.nrExponate;
            suprafata = m.suprafata;
            esteDeschis = m.esteDeschis;

            delete[] nume;  
            nume = new char[strlen(m.nume) + 1];   
            strcpy(nume, m.nume);  

   
        } 

 

        return *this;   



    }






    // operator citire
    friend istream& operator>>(istream& in, Muzeu& m)
    {
        char aux[100];
    
        cout << "numar exponate: ";
        in >> m.nrExponate;


        cout << "suprafata: ";
        in >> m.suprafata;


        cout << "este deschis (1-da, 0-nu): ";
        in >> m.esteDeschis;   
 


        cout << "nume muzeu: "; 
        in >> aux;   
 
        m.setNume(aux); 
 
        return in;


    }





    // operator afisare
    friend ostream& operator<<(ostream& out, const Muzeu& m)
    {
        out << "numar exponate: " << m.nrExponate << endl;
        out << "suprafata: " << m.suprafata << endl;
        out << "este deschis: " << m.esteDeschis << endl;
        out << "nume muzeu: " << m.nume << endl;

        return out;
    }

};


 

  

int main()
{

    Muzeu m1, m2;


    cin >> m1;
    cout << m1;


    Muzeu m3(800, 2500.5, 1, "Brukenthal");


    Muzeu m4(m3);

    m2 = m3;

    cout << m2;
    cout << m4;


    m3.setNrExponate(1000);
    cout << m3.getNrExponate() << endl;



    m3.setSuprafata(3000.5);
    cout << m3.getSuprafata() << endl;



    m3.setEsteDeschis(false);
    cout << m3.getEsteDeschis() << endl;


    m3.setNume("National");
    cout << m3.getNume() << endl;

    return 0;





}








