
#include<iostream>
#include<string>

using namespace std;

class IntretinereApartament {
private:
    const int id;
    string proprietar;
    int nrFacturi;
    float* valoriFacturi;

public:
    static int contor;

    // Constructor fara parametri
    IntretinereApartament() : id(++contor) {
        this->proprietar = "Popescu Ion";
        this->nrFacturi = 0;
        this->valoriFacturi = nullptr;
    }

    // Constructor cu parametri
    IntretinereApartament(int id, string proprietar, int nrFacturi, float* valoriFacturi) : id(id) {
        contor++;
        this->proprietar = proprietar;
        this->nrFacturi = nrFacturi;

        this->valoriFacturi = new float[nrFacturi];

        for (int i = 0; i < nrFacturi; i++) {
            this->valoriFacturi[i] = valoriFacturi[i];
        }
    }

    // Constructor de copiere
    IntretinereApartament(const IntretinereApartament& copie) : id(++contor) {
        this->proprietar = copie.proprietar;
        this->nrFacturi = copie.nrFacturi;

        if (copie.valoriFacturi != nullptr) {
            this->valoriFacturi = new float[this->nrFacturi];

            for (int i = 0; i < this->nrFacturi; i++) {
                this->valoriFacturi[i] = copie.valoriFacturi[i];
            }
        }
        else {
            this->valoriFacturi = nullptr;
        }
    }

    void afisare() {
        cout << endl << "ID: " << this->id;
        cout << endl << "Proprietar: " << this->proprietar;
        cout << endl << "Numar facturi: " << this->nrFacturi;

        for (int i = 0; i < this->nrFacturi; i++) {
            cout << endl << "Valoare factura: " << this->valoriFacturi[i] << " lei";
        }
    }

    ~IntretinereApartament() {
        delete[] this->valoriFacturi;
    }
};

int IntretinereApartament::contor = 0;

int main() {
    float* valori = new float[3] {250, 180, 320};

    IntretinereApartament a1(10, "Popescu Ion", 3, valori);
    a1.afisare();

    IntretinereApartament a2(a1);
    a2.afisare();

    delete[] valori;

    return 0;
}
