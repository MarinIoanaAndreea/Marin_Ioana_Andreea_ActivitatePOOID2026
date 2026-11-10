// EXEMPLU 1 - SIMPLU
// Ce contine: atribute simple, constructor fara/cu parametri, get/set cu validare, afisare

#include<iostream>
#include<string>

using namespace std;

class Carte {
private:
    string titlu;
    string autor;
    int nrPagini;
    float pret;

public:
    Carte() {
        this->titlu = "Ion";
        this->autor = "Liviu Rebreanu";
        this->nrPagini = 400;
        this->pret = 45;
    }

    Carte(string titlu, string autor, int nrPagini, float pret) {
        this->titlu = titlu;
        this->autor = autor;
        this->nrPagini = nrPagini;
        this->pret = pret;
    }

    string getTitlu() {
        return this->titlu;
    }

    void setTitlu(string titlu) {
        if (titlu.length() > 0) {
            this->titlu = titlu;
        }
    }

    int getNrPagini() {
        return this->nrPagini;
    }

    void setNrPagini(int nrPagini) {
        if (nrPagini > 0) {
            this->nrPagini = nrPagini;
        }
    }

    float getPret() {
        return this->pret;
    }

    void setPret(float pret) {
        if (pret > 0) {
            this->pret = pret;
        }
    }

    void afisare() {
        cout << "Titlu: " << this->titlu << endl;
        cout << "Autor: " << this->autor << endl;
        cout << "Numar pagini: " << this->nrPagini << endl;
        cout << "Pret: " << this->pret << " lei" << endl;
        cout << "------------------------" << endl;
    }
};

int main() {
    Carte c1;
    c1.afisare();

    Carte c2("Enigma Otiliei", "George Calinescu", 350, 52.5);
    c2.afisare();

    c2.setPret(60);
    c2.setPret(-10); // valoare invalida -> este ignorata
    cout << "Pretul nou al cartii " << c2.getTitlu() << ": " << c2.getPret() << " lei" << endl;

    return 0;
}