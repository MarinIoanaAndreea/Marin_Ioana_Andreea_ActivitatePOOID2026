#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>

using namespace std;

class Playlist {
private:
    const int id;
    string nume;
    int nrMelodii;
    float* durata;

public:
    Playlist() : id(0) {
        this->nume = "Playlist nou";
        this->nrMelodii = 0;
        this->durata = nullptr;
    }

    Playlist(int id, string nume, int nrMelodii, float* durata) : id(id) {
        this->nume = nume;
        if (nrMelodii > 0 && durata != nullptr) {
            this->nrMelodii = nrMelodii;
            this->durata = new float[nrMelodii];
            for (int i = 0; i < nrMelodii; i++) {
                this->durata[i] = durata[i];
            }
        }
        else {
            this->nrMelodii = 0;
            this->durata = nullptr;
        }
    }

    ~Playlist() {
        delete[] this->durata;
    }

    float& operator[](int index) {
        if (index >= 0 && index < this->nrMelodii) {
            return this->durata[index];
        }
        throw exception();
    }

    friend ostream& operator<<(ostream& out, const Playlist& p);
};

ostream& operator<<(ostream& out, const Playlist& p) {
    out << "Id: " << p.id << endl;
    out << "Nume: " << p.nume << endl;
    out << "Numar melodii: " << p.nrMelodii << endl;
    out << "Durata: ";
    for (int i = 0; i < p.nrMelodii; i++) {
        out << p.durata[i] << " min ";
    }
    out << endl << "------------------------" << endl;
    return out;
}

int main() {
    float durata[] = { 3.5f, 4.2f, 2.8f };
    Playlist p(1, "Muzica de vara", 3, durata);
    cout << p;

    cout << "Durata melodiei 2: " << p[1] << " min" << endl;

    p[1] = 5;
    cout << "Dupa modificarea melodiei 2:" << endl;
    cout << p;

    try {
        cout << p[10] << endl;
    }
    catch (exception&) {
        cout << "Index invalid! Playlistul nu are melodia 11." << endl;
    }

    return 0;
}