
#include <iostream>

// clasa ale carei atribute private vor fi accesate de friends.
class ContBancar
{
private:
    int idCont;
    double sold;

public:
    ContBancar(int id, double soldInitial)
        : idCont(id), sold(soldInitial >= 0 ? soldInitial : 0)
    {
    }

    // declararea unei functii friend
    friend void afiseazaCont(const ContBancar& cont);

    // declararea unei clase friend
    friend class Auditor;
};

// functia friend este definita in afara clasei ContBancar.
void afiseazaCont(const ContBancar& cont)
{
    std::cout << "Cont " << cont.idCont
        << " | sold: " << cont.sold << " lei\n";
}

// toate metodele clasei Auditor pot accesa membrii privati din ContBancar.
class Auditor
{
public:
    void verificaSold(const ContBancar& cont)
    {
        std::cout << "Verificare cont " << cont.idCont << ": ";
        if (cont.sold >= 1000)
            std::cout << "sold suficient\n";
        else
            std::cout << "sold sub prag\n";
    }
};

int main()
{
    ContBancar cont1(101, 1500);
    ContBancar cont2(102, 300);

    // testarea functiei friend
    afiseazaCont(cont1);
    afiseazaCont(cont2);

    // testarea clasei friend
    Auditor auditor;
    auditor.verificaSold(cont1);
    auditor.verificaSold(cont2);

    return 0;
}
