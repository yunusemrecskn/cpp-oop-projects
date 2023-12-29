//1
class Imaginary {
private:
    double b;  // Sanal (imaginer) kısım

public:
    // Kurucu fonksiyon
    Imaginary(double imagPart) : b(imagPart) {}

    // Sanal kısmı döndüren fonksiyon
    double getImaginary() const {
        return b;
    }

    // Sanal kısmı ayarlayan fonksiyon
    void setImaginary(double imagPart) {
        b = imagPart;
    }
};