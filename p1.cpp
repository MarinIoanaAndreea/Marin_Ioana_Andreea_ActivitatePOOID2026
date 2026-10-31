
#include<iostream>
#include<cstring>

using namespace std;

class DepartamentLogistic {
private:
    const int codDepartament;
    char* denumire;
    int nrAngajati;

public:
    DepartamentLogistic() : codDepartament(1) {
        this->denumire = new char[strlen("Transport") + 1];
        strcpy(this->denumire, "Transport");

        this->nrAngajati = 5;
    }

    DepartamentLogistic(int codDepartament, const char* denumire, int nrAngajati)
        : codDepartament(codDepartament) {

        this->denumire = new char[strlen(denumire) + 1];
        strcpy(this->denumire, denumire);

        this->nrAngajati = nrAngajati;
    }

    ~DepartamentLogistic() {
        delete[] this->denumire;
    }

    void afisare() {
        cout << "Cod departament: " << this->codDepartament << endl;
        cout << "Denumire departament: " << this->denumire << endl;
        cout << "Numar angajati: " << this->nrAngajati << endl;
    }
};

int main() {
    DepartamentLogistic d1;

    cout << "Departament creat fara parametri:" << endl;
    d1.afisare();

    cout << endl;

    DepartamentLogistic d2(2, "Gestionare Stocuri", 8);

    cout << "Departament creat cu parametri:" << endl;
    d2.afisare();

    return 0;
}

