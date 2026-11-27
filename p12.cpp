#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>

using namespace std;

class Telefon {
private:
    const int id;
    string marca;
    float pret;
    int stocare;
    bool esteNou;

public:
    Telefon() : id(0) {
        this->marca = "Samsung";
        this->pret = 1500;
        this->stocare = 128;
        this->esteNou = true;
    }

    Telefon(int id, string marca, float pret, int stocare, bool esteNou) : id(id) {
        this->marca = marca;
        this->pret = pret > 0 ? pret : 1;
        this->stocare = stocare > 0 ? stocare : 64;
        this->esteNou = esteNou;
    }

    bool operator>=(const Telefon& t) {
        return this->pret >= t.pret;
    }

    bool operator!() {
        return !this->esteNou;
    }

    friend ostream& operator<<(ostream& out, const Telefon& t);
    friend istream& operator>>(istream& in, Telefon& t);
};

ostream& operator<<(ostream& out, const Telefon& t) {
    out << "Id: " << t.id << endl;
    out << "Marca: " << t.marca << endl;
    out << "Pret: " << t.pret << " lei" << endl;
    out << "Stocare: " << t.stocare << " GB" << endl;
    out << "Stare: " << (t.esteNou ? "nou" : "second-hand") << endl;
    out << "------------------------" << endl;
    return out;
}

istream& operator>>(istream& in, Telefon& t) {
    cout << "Marca: ";
    in >> t.marca;
    cout << "Pret: ";
    in >> t.pret;
    cout << "Stocare (GB): ";
    in >> t.stocare;
    cout << "Este nou? (1 = da, 0 = nu): ";
    in >> t.esteNou;
    return in;
}

int main() {
    Telefon t1;
    Telefon t2(2, "iPhone", 4500, 256, false);

    cout << t1 << t2;

    if (t2 >= t1) {
        cout << "Telefonul 2 este cel putin la fel de scump ca telefonul 1." << endl;
    }
    else {
        cout << "Telefonul 1 este mai scump." << endl;
    }

    if (!t2) {
        cout << "Telefonul 2 este second-hand." << endl;
    }

    cout << endl << "Introdu datele pentru telefonul 3:" << endl;
    Telefon t3(3, "", 0, 0, true);
    cin >> t3;

    cout << endl << "Telefonul introdus:" << endl;
    cout << t3;

    return 0;
}