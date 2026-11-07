
#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
#include<cstring>

using namespace std;

class AparatConditionat {
private:
    char* marca;
    string model;
    int putereBTU;
    float temperaturaMinima;
    char clasaEnergetica;

public:
    AparatConditionat() {
        this->marca = new char[strlen("Samsung") + 1];
        strcpy(this->marca, "Samsung");
        this->model = "WindFree";
        this->putereBTU = 12000;
        this->temperaturaMinima = 16;
        this->clasaEnergetica = 'A';
    }

    AparatConditionat(const char* marca, string model, int putereBTU,
        float temperaturaMinima, char clasaEnergetica) {

        if (marca != nullptr && strlen(marca) > 0) {
            this->marca = new char[strlen(marca) + 1];
            strcpy(this->marca, marca);
        }
        else {
            this->marca = new char[strlen("Necunoscuta") + 1];
            strcpy(this->marca, "Necunoscuta");
        }

        this->model = model;
        this->putereBTU = putereBTU > 0 ? putereBTU : 9000;
        this->temperaturaMinima = temperaturaMinima >= 16 && temperaturaMinima <= 25
            ? temperaturaMinima : 16;
        this->clasaEnergetica = clasaEnergetica >= 'A' && clasaEnergetica <= 'G'
            ? clasaEnergetica : 'A';
    }

    AparatConditionat(const AparatConditionat& ac) {
        this->marca = new char[strlen(ac.marca) + 1];
        strcpy(this->marca, ac.marca);
        this->model = ac.model;
        this->putereBTU = ac.putereBTU;
        this->temperaturaMinima = ac.temperaturaMinima;
        this->clasaEnergetica = ac.clasaEnergetica;
    }

    char* getMarca() {
        return this->marca;
    }

    void setMarca(const char* marca) {
        if (marca != nullptr && strlen(marca) > 0) {
            char* copie = new char[strlen(marca) + 1];
            strcpy(copie, marca);

            delete[] this->marca;
            this->marca = copie;
        }
    }

    float getTemperaturaMinima() {
        return this->temperaturaMinima;
    }

    void setTemperaturaMinima(float temperaturaMinima) {
        if (temperaturaMinima >= 16 && temperaturaMinima <= 25) {
            this->temperaturaMinima = temperaturaMinima;
        }
    }

    char getClasaEnergetica() {
        return this->clasaEnergetica;
    }

    void setClasaEnergetica(char clasaEnergetica) {
        if (clasaEnergetica >= 'A' && clasaEnergetica <= 'G') {
            this->clasaEnergetica = clasaEnergetica;
        }
    }

    AparatConditionat& operator=(const AparatConditionat& ac) {
        if (this != &ac) {
            delete[] this->marca;

            this->marca = new char[strlen(ac.marca) + 1];
            strcpy(this->marca, ac.marca);

            this->model = ac.model;
            this->putereBTU = ac.putereBTU;
            this->temperaturaMinima = ac.temperaturaMinima;
            this->clasaEnergetica = ac.clasaEnergetica;
        }

        return *this;
    }

    void afisare() {
        cout << "Marca: " << this->marca << endl;
        cout << "Model: " << this->model << endl;
        cout << "Putere BTU: " << this->putereBTU << endl;
        cout << "Temperatura minima: " << this->temperaturaMinima << endl;
        cout << "Clasa energetica: " << this->clasaEnergetica << endl;
    }

    ~AparatConditionat() {
        delete[] this->marca;
    }
};

int main() {
    AparatConditionat ac1;
    ac1.afisare();

    AparatConditionat ac2("Daikin", "Sensira", 18000, 18, 'A');
    ac2.afisare();

    AparatConditionat ac3(ac2);
    ac3.afisare();

    ac1.setMarca("LG");
    ac1.setTemperaturaMinima(17);
    ac1.setClasaEnergetica('B');
    ac1.afisare();

    ac1 = ac2;
    ac1.afisare();

    ac1 = ac1;
    ac1.afisare();

    return 0;
}
