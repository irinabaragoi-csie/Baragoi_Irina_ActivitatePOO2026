#include <iostream>

// supraincarcarea operatorului +
class BugetProiect
{
private:
    double suma;

public:
    // constructor cu un parametru
    BugetProiect(double sumaInitiala) : suma(sumaInitiala)
    {
    }

    // getter pentru atributul privat
    double getSuma() const
    {
        return suma;
    }

    // adunarea a doua obiecte
    BugetProiect operator+(const BugetProiect& altBuget) const
    {
        return BugetProiect(suma + altBuget.suma);
    }

    // adunarea unui obiect cu o suma
    BugetProiect operator+(double valoare) const
    {
        return BugetProiect(suma + valoare);
    }
};

// suma + obiect prin functie globala
BugetProiect operator+(double valoare, const BugetProiect& buget)
{
    return buget + valoare;
}

int main()
{
    BugetProiect buget1(1500);
    BugetProiect buget2(800);

    // Test 1: obiect + obiect
    BugetProiect total = buget1 + buget2;
    std::cout << "Buget total: " << total.getSuma() << " lei\n";

    // Test 2: obiect + valoare
    BugetProiect suplimentat = buget1 + 500;
    std::cout << "Buget suplimentat: " << suplimentat.getSuma() << " lei\n";

    // Test 3: valoare + obiect
    BugetProiect invers = 500 + buget1;
    std::cout << "Buget invers: " << invers.getSuma() << " lei\n";

    // Operatorul + nu modifica obiectul original
    std::cout << "Buget initial: " << buget1.getSuma() << " lei\n";

    return 0;
}
