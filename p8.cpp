#include<iostream>
#include<string>

using namespace std;

class Masina {
private:
    const int id;
    string marca;
    int anFabricatie;
    float kilometraj;

public:
    static int nrMasini;

    Masina() : id(++nrMasini) {
        this->marca = "Dacia";
        this->anFabricatie = 2020;
        this->kilometraj = 0;
    }

    Masina(string marca, int anFabricatie, float kilometraj) : id(++nrMasini) {
        this->marca = marca;
        this->anFabricatie = anFabricatie;
        this->kilometraj = kilometraj >= 0 ? kilometraj : 0;
    }

    int getId() {
        return this->id;
    }

    // metoda care calculeaza ceva pe baza atributelor
    int getVechime(int anCurent) {
        return anCurent - this->anFabricatie;
    }

    void adaugaKilometri(float km) {
        if (km > 0) {
            this->kilometraj += km;
        }
    }

    static int getNrMasini() {
        return nrMasini;
    }

    void afisare() {
        cout << "Id: " << this->id << endl;
        cout << "Marca: " << this->marca << endl;
        cout << "An fabricatie: " << this->anFabricatie << endl;
        cout << "Kilometraj: " << this->kilometraj << " km" << endl;
        cout << "------------------------" << endl;
    }
};

int Masina::nrMasini = 0;

int main() {
    Masina m1;
    Masina m2("Volkswagen", 2015, 180000);
    Masina m3("Toyota", 2022, 25000);

    m1.afisare();
    m2.afisare();
    m3.afisare();

    m3.adaugaKilometri(500);
    cout << "Dupa o calatorie:" << endl;
    m3.afisare();

    cout << "Vechimea masinii " << m2.getId() << ": " << m2.getVechime(2026) << " ani" << endl;
    cout << "Numar total de masini: " << Masina::getNrMasini() << endl;

    return 0;
}