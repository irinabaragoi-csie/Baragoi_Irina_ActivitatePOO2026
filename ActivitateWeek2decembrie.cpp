
#include <iostream>
using namespace std;

class Echipament {
private:
    int cod;
    double pret;

public:
    Echipament() { cod = 0; pret = 0; }
    Echipament(int codNou, double pretNou) {
        cod = codNou;
        pret = pretNou;
    }

    void setCod(int codNou) { cod = codNou; }
    void setPret(double pretNou) { pret = pretNou; }
    operator double() const { return pret; } // conversie obiect -> double

    void afisare() const {
        cout << "Echipament " << cod << ": " << pret << " lei" << endl;
    }
};

int main() {
    // Conversii intre tipuri primitive
    int buget = 500;
    double bugetReal = buget; // conversie implicita: int -> double
    double valoare = 249.75;
    int valoareIntreaga = (int)valoare; // conversie explicita
    cout << "Buget: " << bugetReal << ", pret intreg: " << valoareIntreaga << endl;

    // Conversia unui obiect la un tip primitiv
    Echipament e1(101, 249.75);
    double pretImplicit = e1;
    double pretExplicit = (double)e1;
    cout << "Pret implicit: " << pretImplicit << endl;
    cout << "Pret explicit: " << pretExplicit << endl;

    // Pointer catre un singur obiect
    Echipament* p = new Echipament(102, 350);
    p->afisare();
    delete p;
    p = nullptr;

    // Vector de obiecte alocat dinamic
    Echipament* v = new Echipament[3];
    for (int i = 0; i < 3; i++) {
        v[i].setCod(201 + i);
        v[i].setPret(100 + 50 * i);
        v[i].afisare();
    }
    delete[] v;
    v = nullptr;

    // Vector de pointeri catre obiecte
    Echipament** vp = new Echipament * [2];
    for (int i = 0; i < 2; i++)
        vp[i] = new Echipament(301 + i, 400 + 75 * i);
    for (int i = 0; i < 2; i++) {
        vp[i]->afisare();
        delete vp[i]; // stergem fiecare obiect in parte
    }
    delete[] vp; // apoi vectorul de pointeri
    vp = nullptr;

    return 0;
}
