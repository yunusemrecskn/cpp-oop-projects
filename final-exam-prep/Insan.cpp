#include <iostream>

using namespace std;

class Insan {
    int id;
    string isim;
    string soyisim;
public:

    Insan(int id, string isim, string soyisim) {
        this->id = id;
        this->isim = isim;
        this->soyisim = soyisim;
    }

    ~Insan() {
        cout << "Insan nesnesi yok edildi" << endl;
    }

    void setId(int id) {
        this->id = id;
    }

    void setIsim(string isim) {
        this->isim = isim;
    }

    void setSoyisim(string soyisim) {
        this->soyisim = soyisim;
    }

    int getId() {
        return id;
    }

    string getIsim() {
        return isim;
    }

    string getSoyisim() {
        return soyisim;
    }

    void printHuman() {
        cout << "ID: " << id << endl;
        cout << "Isim: " << isim << endl;
        cout << "Soyisim: " << soyisim << endl;
    }
};

class Muhendis : public Insan {
    string bolum;

public:
    Muhendis(int id, string isim, string soyisim, string bolum) : Insan(id, isim, soyisim) {
        this->bolum = bolum;
    }

    ~Muhendis() {
        cout << "Muhendis nesnesi yok edildi" << endl;
    }

    void printMuhendis() {
        printHuman();
        cout << "Bolum: " << bolum << endl;
    }

};

int main() {
    Muhendis ali(1, "Ali", "Yilmaz", "Bilgisayar");

    Insan *i1 = new Muhendis(2, "Veli", "Yilmaz", "Bilgisayar");
    Insan i2 = Muhendis(3, "Mehmet", "Yilmaz", "Bilgisayar");
    ali.printMuhendis();
}