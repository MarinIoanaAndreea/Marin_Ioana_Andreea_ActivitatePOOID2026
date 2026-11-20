#include<iostream>
#include<string>

using namespace std;

class AbonamentSala {
private:
    string numeClient;
    int nrLuni;
    float pretLunar;
    bool areAntrenor;

public:
    static const float PRET_MINIM;

    AbonamentSala() {
        this->numeClient = "Client nou";
        this->nrLuni = 1;
        this->pretLunar = 150;
        this->areAntrenor = false;
    }

    AbonamentSala(string numeClient, int nrLuni, float pretLunar, bool areAntrenor) {
        this->numeClient = numeClient;
        this->nrLuni = nrLuni > 0 ? nrLuni : 1;
        this->pretLunar = pretLunar >= PRET_MINIM ? pretLunar : PRET_MINIM;
        this->areAntrenor = areAntrenor;
    }

    int getNrLuni() {
        return this->nrLuni;
    }

    void setNrLuni(int nrLuni) {
        if (nrLuni > 0) {
            this->nrLuni = nrLuni;
        }
    }

    float calculeazaTotal() {
        float total = this->nrLuni * this->pretLunar;
        if (this->areAntrenor) {
            total += 100 * this->nrLuni;
        }
        if (this->nrLuni >= 12) {
            total = total * 0.9f; // 10% reducere la abonamentul anual
        }
        return total;
    }

    friend void afisareAbonament(AbonamentSala a);
    friend bool maiScump(AbonamentSala a1, AbonamentSala a2);
};

const float AbonamentSala::PRET_MINIM = 100;

void afisareAbonament(AbonamentSala a) {
    cout << "Client: " << a.numeClient << endl;
    cout << "Numar luni: " << a.nrLuni << endl;
    cout << "Pret lunar: " << a.pretLunar << " lei" << endl;
    cout << "Antrenor: " << (a.areAntrenor ? "Da" : "Nu") << endl;
    cout << "Total de plata: " << a.calculeazaTotal() << " lei" << endl;
    cout << "------------------------" << endl;
}

bool maiScump(AbonamentSala a1, AbonamentSala a2) {
    return a1.calculeazaTotal() > a2.calculeazaTotal();
}

int main() {
    AbonamentSala a1;
    AbonamentSala a2("Georgescu Elena", 12, 180, true);
    AbonamentSala a3("Marin Vlad", 3, 50, false); // pretul e prea mic -> devine PRET_MINIM

    afisareAbonament(a1);
    afisareAbonament(a2);
    afisareAbonament(a3);

    a1.setNrLuni(6);
    cout << "Dupa modificare:" << endl;
    afisareAbonament(a1);

    if (maiScump(a2, a3)) {
        cout << "Abonamentul 2 este mai scump decat abonamentul 3." << endl;
    }
    else {
        cout << "Abonamentul 3 este mai scump decat abonamentul 2." << endl;
    }

    return 0;
}