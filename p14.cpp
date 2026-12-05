#include<iostream>
#include<string>

using namespace std;

class Cinema {
private:
    const int id;
    string denumire;
    int bileteVandute;
    float pretBilet;

public:
    Cinema() : id(0) {
        this->denumire = "Cinema City";
        this->bileteVandute = 0;
        this->pretBilet = 30;
    }

    Cinema(int id, string denumire, int bileteVandute, float pretBilet) : id(id) {
        this->denumire = denumire;
        this->bileteVandute = bileteVandute >= 0 ? bileteVandute : 0;
        this->pretBilet = pretBilet > 0 ? pretBilet : 30;
    }

    Cinema& operator++() {
        this->bileteVandute++;
        return *this;
    }

    Cinema operator++(int) {
        Cinema copie = *this;
        this->bileteVandute++;
        return copie;
    }

    float incasari() {
        return this->bileteVandute * this->pretBilet;
    }

    friend ostream& operator<<(ostream& out, const Cinema& c);
};

ostream& operator<<(ostream& out, const Cinema& c) {
    out << "Id: " << c.id << endl;
    out << "Denumire: " << c.denumire << endl;
    out << "Bilete vandute: " << c.bileteVandute << endl;
    out << "Pret bilet: " << c.pretBilet << " lei" << endl;
    out << "------------------------" << endl;
    return out;
}

int main() {
    Cinema c(1, "Hollywood Multiplex", 10, 35);
    cout << "La inceput:" << endl;
    cout << c;

    cout << "Preincrementare (++c):" << endl;
    Cinema c1 = ++c;
    cout << "c1:" << endl << c1;
    cout << "c:" << endl << c;

    cout << "Postincrementare (c++):" << endl;
    Cinema c2 = c++;
    cout << "c2:" << endl << c2;
    cout << "c:" << endl << c;

    cout << "Incasari totale: " << c.incasari() << " lei" << endl;

    return 0;
}