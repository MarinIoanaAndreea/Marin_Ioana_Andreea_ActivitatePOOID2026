#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<cstring>

using namespace std;

class Student {
private:
    const int nrMatricol;
    char* nume;
    int nrNote;
    int* note;

public:
    static int contor;

    Student() : nrMatricol(++contor) {
        this->nume = new char[strlen("Anonim") + 1];
        strcpy(this->nume, "Anonim");
        this->nrNote = 0;
        this->note = nullptr;
    }

    Student(const char* nume, int nrNote, int* note) : nrMatricol(++contor) {
        this->nume = new char[strlen(nume) + 1];
        strcpy(this->nume, nume);

        if (nrNote > 0 && note != nullptr) {
            this->nrNote = nrNote;
            this->note = new int[nrNote];
            for (int i = 0; i < nrNote; i++) {
                this->note[i] = note[i];
            }
        }
        else {
            this->nrNote = 0;
            this->note = nullptr;
        }
    }

    Student(const Student& s) : nrMatricol(++contor) {
        this->nume = new char[strlen(s.nume) + 1];
        strcpy(this->nume, s.nume);

        this->nrNote = s.nrNote;
        if (s.note != nullptr) {
            this->note = new int[this->nrNote];
            for (int i = 0; i < this->nrNote; i++) {
                this->note[i] = s.note[i];
            }
        }
        else {
            this->note = nullptr;
        }
    }

    Student& operator=(const Student& s) {
        if (this != &s) {
            delete[] this->nume;
            delete[] this->note;

            this->nume = new char[strlen(s.nume) + 1];
            strcpy(this->nume, s.nume);

            this->nrNote = s.nrNote;
            if (s.note != nullptr) {
                this->note = new int[this->nrNote];
                for (int i = 0; i < this->nrNote; i++) {
                    this->note[i] = s.note[i];
                }
            }
            else {
                this->note = nullptr;
            }
        }
        return *this;
    }

    const char* getNume() {
        return this->nume;
    }

    void setNume(const char* nume) {
        if (nume != nullptr && strlen(nume) > 0) {
            delete[] this->nume;
            this->nume = new char[strlen(nume) + 1];
            strcpy(this->nume, nume);
        }
    }

    int getNrNote() {
        return this->nrNote;
    }

    // returneaza o COPIE a vectorului, ca sa nu poata fi modificat din afara
    int* getNote() {
        if (this->note == nullptr) {
            return nullptr;
        }
        int* copie = new int[this->nrNote];
        for (int i = 0; i < this->nrNote; i++) {
            copie[i] = this->note[i];
        }
        return copie;
    }

    void setNote(int* note, int nrNote) {
        if (note != nullptr && nrNote > 0) {
            delete[] this->note;
            this->nrNote = nrNote;
            this->note = new int[nrNote];
            for (int i = 0; i < nrNote; i++) {
                this->note[i] = note[i];
            }
        }
    }

    float medie() {
        if (this->nrNote == 0) {
            return 0;
        }
        int suma = 0;
        for (int i = 0; i < this->nrNote; i++) {
            suma += this->note[i];
        }
        return (float)suma / this->nrNote;
    }

    void afisare() {
        cout << "Nr. matricol: " << this->nrMatricol << endl;
        cout << "Nume: " << this->nume << endl;
        cout << "Note: ";
        for (int i = 0; i < this->nrNote; i++) {
            cout << this->note[i] << " ";
        }
        cout << endl << "Medie: " << this->medie() << endl;
        cout << "------------------------" << endl;
    }

    ~Student() {
        delete[] this->nume;
        delete[] this->note;
    }
};

int Student::contor = 0;

int main() {
    Student s1;
    s1.afisare();

    int note[] = { 9, 10, 8, 7 };
    Student s2("Popescu Andrei", 4, note);
    s2.afisare();

    Student s3(s2); // constructor de copiere
    s3.setNume("Ionescu Maria");
    s3.afisare();

    s1 = s2; // operator=
    s1.afisare();

    int noteNoi[] = { 10, 10 };
    s1.setNote(noteNoi, 2);
    s1.afisare();

    int* copieNote = s2.getNote();
    cout << "Prima nota a lui " << s2.getNume() << ": " << copieNote[0] << endl;
    delete[] copieNote;

    return 0;
}