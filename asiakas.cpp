#include "asiakas.h"
#include <iostream>
using namespace std;

//asiakas();
//asiakas(string, double);
//string getNimi();
//void showSaldo();
//bool talletus(double);
//bool nosto(double);
//bool luotonMaksu(double);
//bool luotonNosto(double);






asiakas::asiakas()
{
    cout << "asiakas: olen defaultkonstruktorissa" << endl;

}


asiakas::asiakas(string name, double lr) : kayttotili(name), luottotili(name, lr)
{
    cout << "asiakas: olen parametrikonstruktorissa" << endl;
    nimi = name;
}

string asiakas::getNimi()
{
    return nimi;
}

bool asiakas::tiliSiirto(double sum, asiakas& kohde)
{
    kohde =
}

void asiakas::showSaldo()
{
    cout << "käyttötilin saldo: "<< kayttotili.getBalance() << endl;
    cout << "luottotilin saldo; " << luottotili.getBalance() << endl;
}

bool asiakas::talletus(double sum)
{
    kayttotili.deposit(sum);
}

bool asiakas::nosto(double sum)
{
    kayttotili.withdraw(sum);
}

bool asiakas::luotonMaksu(double sum)
{
    luottotili.deposit(sum);
}

bool asiakas::luotonNosto(double sum)
{
    luottotili.withdraw(sum);
}
