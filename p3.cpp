
#include<iostream>
#include<string>

using namespace std;

class Vapor {
private:
    const int CODVapor;
    static int contor;
    string denumire;
    string destinatie;
    int capacitate;
    int nrTichete;
    float* preturiTichete;
    bool areRestaurant;

public:

    Vapor() : CODVapor(++contor) {
        this->denumire = "Dunarea";
        this->destinatie = "Tulcea";
        this->capacitate = 100;
        this->nrTichete = 3;

        this->preturiTichete = new float[this->nrTichete];

        for (int i = 0; i < this->nrTichete; i++) {
            this->preturiTichete[i] = 50 + i * 10;
        }

        this->areRestaurant = true;
    }

    Vapor(string denumire, string destinatie, int capacitate,
          int nrTichete, float* preturiTichete, bool areRestaurant)
        : CODVapor(++contor) {

        this->denumire = denumire;
        this->destinatie = destinatie;
        this->capacitate = capacitate;
        this->nrTichete = nrTichete;

        this->preturiTichete = new float[this->nrTichete];

        for (int i = 0; i < this->nrTichete; i++) {
            this->preturiTichete[i] = preturiTichete[i];
        }

        this->areRestaurant = areRestaurant;
    }

    Vapor(const Vapor& v) : CODVapor(++contor) {
        this->denumire = v.denumire;
        this->destinatie = v.destinatie;
        this->capacitate = v.capacitate;
        this->nrTichete = v.nrTichete;

        this->preturiTichete = new float[this->nrTichete];

        for (int i = 0; i < this->nrTichete; i++) {
            this->preturiTichete[i] = v.preturiTichete[i];
        }

        this->areRestaurant = v.areRestaurant;
    }

    ~Vapor() {
        delete[] this->preturiTichete;
    }

    void afisare() {
        cout << "Cod vapor: " << this->CODVapor << endl;
        cout << "Denumire: " << this->denumire << endl;
        cout << "Destinatie: " << this->destinatie << endl;
        cout << "Capacitate: " << this->capacitate << endl;
        cout << "Numar tichete: " << this->nrTichete << endl;

        cout << "Preturi tichete: ";
        for (int i = 0; i < this->nrTichete; i++) {
            cout << this->preturiTichete[i] << " ";
        }

        cout << endl;
        cout << "Are restaurant: " << (this->areRestaurant ? "Da" : "Nu") << endl;
        cout << "------------------------" << endl;
    }
};

int Vapor::contor = 0;

int main() {
    Vapor v1;

    float preturi[] = {75, 100, 125, 150};

    Vapor v2("Carpati", "Constanta", 200, 4, preturi, true);

    Vapor v3(v2);

    v1.afisare();
    v2.afisare();
    v3.afisare();

    return 0;
}
