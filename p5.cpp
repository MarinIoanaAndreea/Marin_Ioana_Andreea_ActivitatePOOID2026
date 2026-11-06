
#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
#include<cstring>

using namespace std;

class Hotel {
private:
    string denumire;
    string locatie;
    int nrCamere;
    float pretCamera;

public:
    Hotel() {
        this->denumire = "Central";
        this->locatie = "Bucuresti";
        this->nrCamere = 50;
        this->pretCamera = 250;
    }

    Hotel(string denumire, string locatie, int nrCamere, float pretCamera) {
        this->denumire = denumire;
        this->locatie = locatie;
        this->nrCamere = nrCamere;
        this->pretCamera = pretCamera;
    }

    string getDenumire() {
        return this->denumire;
    }

    void setDenumire(string denumire) {
        this->denumire = denumire;
    }

    string getLocatie() {
        return this->locatie;
    }

    void setLocatie(string locatie) {
        this->locatie = locatie;
    }

    int getNrCamere() {
        return this->nrCamere;
    }

    void setNrCamere(int nrCamere) {
        this->nrCamere = nrCamere;
    }

    float getPretCamera() {
        return this->pretCamera;
    }

    void setPretCamera(float pretCamera) {
        this->pretCamera = pretCamera;
    }

    friend void afisareHotel(Hotel h);

    ~Hotel() {

    }
};

void afisareHotel(Hotel h) {
    cout << "Denumire hotel: " << h.denumire << endl;
    cout << "Locatie: " << h.locatie << endl;
    cout << "Numar camere: " << h.nrCamere << endl;
    cout << "Pret camera: " << h.pretCamera << " lei" << endl;
}

int main() {
    Hotel h1;
    Hotel h2("Continental", "Cluj-Napoca", 100, 350);

    cout << "Hotel creat cu constructorul fara parametri:" << endl;
    afisareHotel(h1);

    cout << endl << "Hotel creat cu constructorul cu parametri:" << endl;
    afisareHotel(h2);

    h1.setNrCamere(60);
    h1.setPretCamera(280);

    cout << endl << "Date modificate pentru primul hotel:" << endl;
    afisareHotel(h1);

    return 0;
}
