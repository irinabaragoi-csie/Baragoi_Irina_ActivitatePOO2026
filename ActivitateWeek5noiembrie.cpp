
#include <iostream>

// 1. Clasa de baza
class TranzactieATM
{
protected:
    int idTranzactie;
    double sold;
public:
    TranzactieATM(int id, double soldInitial)
        : idTranzactie(id), sold(soldInitial)
    {
    }
    void afiseazaSold() const
    {
        std::cout << "Tranzactia " << idTranzactie
            << " - sold: " << sold << " lei\n";
    }
};
// 2. Clasa derivata pentru retragere
class RetragereATM : public TranzactieATM
{
private:
    double sumaRetrasa;
public:
    RetragereATM(int id, double soldInitial, double suma)
        : TranzactieATM(id, soldInitial), sumaRetrasa(suma)
    {
    }
    void executa()
    {
        if (sumaRetrasa > 0 && sumaRetrasa <= sold)
        {
            sold -= sumaRetrasa;
            std::cout << "Retragere: " << sumaRetrasa << " lei\n";
        }
        else
            std::cout << "Retragere respinsa.\n";
    }
};
// 3. Clasa derivata pentru depunere
class DepunereATM : public TranzactieATM
{
private:
    double sumaDepusa;
public:
    DepunereATM(int id, double soldInitial, double suma)
        : TranzactieATM(id, soldInitial), sumaDepusa(suma)
    {
    }
    void executa()
    {
        if (sumaDepusa > 0)
        {
            sold += sumaDepusa;
            std::cout << "Depunere: " << sumaDepusa << " lei\n";
        }
        else
            std::cout << "Depunere respinsa.\n";
    }
};
// 4. Testarea claselor si metodelor
int main()
{
    RetragereATM retragere(1, 500, 120);
    retragere.executa();
    retragere.afiseazaSold();

    DepunereATM depunere(2, 300, 200);
    depunere.executa();
    depunere.afiseazaSold();

    return 0;
}
