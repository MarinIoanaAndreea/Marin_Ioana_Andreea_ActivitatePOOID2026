#include<iostream>
#include<string>

using namespace std;

class Taxi {
private:
    const int id;
    string sofer;
    float pretPornire;
    float pretPeKm;

public:
    Taxi() : id(0) {
        this->sofer = "Necunoscut";
        this->pretPornire = 5;
        this->pretPeKm = 3;
    }

    Taxi(int id, string sofer, float pretPornire, float pretPeKm) : id(id) {
        this->sofer = sofer;
        this->pretPornire = pretPornire >= 0 ? pretPornire : 5;
        this->pretPeKm = pretPeKm > 0 ? pretPeKm : 3;
    }

    float operator()(float km) {
        if (km <= 0) {
            return 0;
        }
        return this->pretPornire + km * this->pretPeKm;
    }

    friend ostream& operator<<(ostream& out, const Taxi& t);
};

ostream& operator<<(ostream& out, const Taxi& t) {
    out << "Id: " << t.id << endl;
    out << "Sofer: " << t.sofer << endl;
    out << "Pret pornire: " << t.pretPornire << " lei" << endl;
    out << "Pret pe km: " << t.pretPeKm << " lei" << endl;
    out << "------------------------" << endl;
    return out;
}

int main() {
    Taxi t1;
    Taxi t2(2, "Popescu", 4, 3.5f);

    cout << t1 << t2;

    cout << "Cursa de 10 km cu taxiul 1 costa: " << t1(10) << " lei" << endl;
    cout << "Cursa de 10 km cu taxiul 2 costa: " << t2(10) << " lei" << endl;
    cout << "Cursa de 0 km costa: " << t2(0) << " lei" << endl;

    if (t1(10) < t2(10)) {
        cout << "Taxiul 1 este mai ieftin pentru 10 km." << endl;
    }
    else {
        cout << "Taxiul 2 este mai ieftin pentru 10 km." << endl;
    }

    return 0;
}