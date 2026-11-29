//#include <iostream>
//#include <cstring>
//#include <cmath>
//#include <iomanip>
//
//
//class Actiune
//{
//private:
//    static int numarActiuni;
//    const int idActiune;
//    char* simbolBursier;
//    double pretCurent;
//
//    // Functie auxiliara pentru copiere profunda
//    static char* copiazaSimbol(const char* simbol)
//    {
//        const char* sursa = (simbol != nullptr && simbol[0] != '\0')
//            ? simbol : "ANONIMA";
//
//        size_t lungime = std::strlen(sursa);
//        char* copie = new char[lungime + 1];
//        std::memcpy(copie, sursa, lungime + 1);
//
//        return copie;
//    }
//
//    // Functie auxiliara pentru validarea pretului
//    static double valideazaPret(double pret)
//    {
//        return (std::isfinite(pret) && pret >= 0.0) ? pret : 0.0;
//    }
//
//public:
//    // Constructor fara parametri
//    Actiune()
//        : idActiune(++numarActiuni),
//        simbolBursier(copiazaSimbol("ANONIMA")),
//        pretCurent(0.0)
//    {
//    }
//
//    // Constructor cu parametri si validari
//    Actiune(const char* simbolNou, double pretNou)
//        : idActiune(++numarActiuni),
//        simbolBursier(copiazaSimbol(simbolNou)),
//        pretCurent(valideazaPret(pretNou))
//    {
//    }
//
//    // Destructor.
//    ~Actiune()
//    {
//        delete[] simbolBursier;
//    }
//
//    // Constructor de copiere (deep copy)
//    Actiune(const Actiune& alta)
//        : idActiune(++numarActiuni),
//        simbolBursier(copiazaSimbol(alta.simbolBursier)),
//        pretCurent(alta.pretCurent)
//    {
//    }
//
//    // Supraincarcarea operatorului =.
//    // Include tratarea cazului de autoatribuire
//    Actiune& operator=(const Actiune& alta)
//    {
//        if (this != &alta)
//        {
//            char* copieNoua = copiazaSimbol(alta.simbolBursier);
//
//            delete[] simbolBursier;
//            simbolBursier = copieNoua;
//
//            pretCurent = alta.pretCurent;
//
//            // idActiune ramane nemodificat, fiind const.
//        }
//
//        return *this;
//    }
//
//    // Declararea operatorului <<
//    friend std::ostream& operator<<(std::ostream& out, const Actiune& a);
//
//    // Operatorul ++ prefixat.
//    Actiune& operator++()
//    {
//        pretCurent *= 1.01;
//        return *this;
//    }
//
//    // Operatorul ++ postfixat
//    Actiune operator++(int)
//    {
//        Actiune veche(*this);
//        pretCurent *= 1.01;
//        return veche;
//    }
//
//    // Operatorul relational >
//    bool operator>(const Actiune& alta) const
//    {
//        return pretCurent > alta.pretCurent;
//    }
//
//    // Metoda auxiliara pentru testarea contorului static.
//    static int getNumarActiuni()
//    {
//        return numarActiuni;
//    }
//};
//
//    // Initializarea atributului static
//int Actiune::numarActiuni = 0;
//
//    // Implementarea operatorului <<
//std::ostream& operator<<(std::ostream& out, const Actiune& a)
//{
//    std::ios::fmtflags formatVechi = out.flags();
//    std::streamsize precizieVeche = out.precision();
//
//    out << "ID: " << a.idActiune
//        << " | Simbol: " << a.simbolBursier
//        << " | Pret curent: "
//        << std::fixed << std::setprecision(2) << a.pretCurent;
//
//    out.flags(formatVechi);
//    out.precision(precizieVeche);
//
//    return out;
//}
//
//// Testarea tuturor metodelor in main()
//int main()
//{
//    // Test Constructor default
//    Actiune a1;
//    std::cout << "Default: " << a1 << '\n';
//
//    // Test Constructor cu parametri
//    Actiune a2("TLV", 100.0);
//    std::cout << "Cu parametri: " << a2 << '\n';
//
//    // Test Validarea parametrilor
//    Actiune a3(nullptr, -25.0);
//    std::cout << "Validare: " << a3 << '\n';
//
//    // Test Constructor de copiere
//    Actiune a4(a2);
//    std::cout << "Copie: " << a4 << '\n';
//
//    // Test Operatorul de atribuire
//    a1 = a2;
//    std::cout << "Dupa a1 = a2: " << a1 << '\n';
//
//    // Test Autoatribuire
//    a1 = a1;
//    std::cout << "Dupa a1 = a1: " << a1 << '\n';
//
//    // Test deep copy
//    a2 = a3;
//    std::cout << "Sursa modificata: " << a2 << '\n';
//    std::cout << "Copie independenta: " << a4 << '\n';
//
//    // Test Incrementare prefixata
//    std::cout << "Prefix ++a4: " << ++a4 << '\n';
//
//    // Test Incrementare postfixata
//    Actiune valoareVeche = a4++;
//    std::cout << "Postfix (valoarea veche): "
//        << valoareVeche << '\n';
//
//    std::cout << "Postfix (valoarea noua): "
//        << a4 << '\n';
//
//    // Test Operatorul >
//    std::cout << "a4 > a3? "
//        << (a4 > a3 ? "DA" : "NU") << '\n';
//
//    // Test pentru atributul static
//    std::cout << "Actiuni create: "
//        << Actiune::getNumarActiuni() << '\n';
//
//    // Test Destructor automat
//    {
//        Actiune temporara("TEMP", 10.0);
//        std::cout << "Obiect temporar: " << temporara << '\n';
//    }
//
//    std::cout << "Total obiecte construite: "
//        << Actiune::getNumarActiuni() << '\n';
//
//    return 0;
//}
