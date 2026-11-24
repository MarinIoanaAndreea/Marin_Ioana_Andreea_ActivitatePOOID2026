#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>

using namespace std;

class ContBancar {
private:
    const int id;
    string titular;
    float sold;

public:
    static int nrConturi;

    ContBancar() : id(++nrConturi) {
        this->titular = "Necunoscut";
        this->sold = 0;
    }

    ContBancar(string titular, float sold) : id(++nrConturi) {
        this->titular = titular;
        this->sold = sold >= 0 ? sold : 0;
    }

    void operator+=(float suma) {
        if (suma > 0) {
            this->sold += suma;
        }
    }

    void operator-=(float suma) {
        if (suma > this->sold) {
            throw "Fonduri insuficiente!";
        }
        this->sold -= suma;
    }

    bool operator<(const ContBancar& c) {
        return this->sold < c.sold;
    }

    bool operator==(const ContBancar& c) {
        return this->sold == c.sold;
    }

    bool operator!() {
        return this->sold == 0;
    }

    explicit operator float() {
        return this->sold;
    }

    friend ostream& operator<<(ostream& out, const ContBancar& c);
    friend istream& operator>>(istream& in, ContBancar& c);
};

int ContBancar::nrConturi = 0;

ostream& operator<<(ostream& out, const ContBancar& c) {
    out << "Cont " << c.id << " | Titular: " << c.titular << " | Sold: " << c.sold << " lei" << endl;
    return out;
}

istream& operator>>(istream& in, ContBancar& c) {
    cout << "Titular: ";
    in >> c.titular;
    cout << "Sold: ";
    in >> c.sold;
    return in;
}

int main() {
    ContBancar c1;
    ContBancar c2("Popescu Ion", 1500);
    ContBancar c3("Dumitrescu Ana", 1500);

    cout << c1 << c2 << c3;

    if (!c1) {
        cout << "Contul 1 este gol." << endl;
    }

    c1 += 500;
    cout << "Dupa depunere: " << c1;

    try {
        c1 -= 1000;
    }
    catch (const char* mesaj) {
        cout << "Eroare: " << mesaj << endl;
    }

    c2 -= 200;
    cout << "Dupa retragere: " << c2;

    if (c1 < c2) {
        cout << "Contul 1 are mai putini bani decat contul 2." << endl;
    }

    if (c2 == c3) {
        cout << "Conturile 2 si 3 au acelasi sold." << endl;
    }
    else {
        cout << "Conturile 2 si 3 au solduri diferite." << endl;
    }

    float soldContul3 = (float)c3;
    cout << "Soldul contului 3 este: " << soldContul3 << endl;

    return 0;
}