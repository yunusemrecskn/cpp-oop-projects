//2

class Complex : public Imaginary {
private:
    double a;  // Gerçel (real) kısım

public:
    // Kurucu fonksiyon
    Complex(double realPart, double imagPart) : Imaginary(imagPart), a(realPart) {}

    // Gerçel kısmı döndüren fonksiyon
    double getReal() const {
        return a;
    }

    // Gerçel kısmı ayarlayan fonksiyon
    void setReal(double realPart) {
        a = realPart;
    }
};


// Aritmetik işlemleri aşırı yükleyen fonksiyonlar
Complex operator+(const Complex& other) const {
    return Complex(a + other.a, getImaginary() + other.getImaginary());
}

Complex operator-(const Complex& other) const {
    return Complex(a - other.a, getImaginary() - other.getImaginary());
}

Complex operator*(const Complex& other) const {
    return Complex(a * other.a - getImaginary() * other.getImaginary(),
                   a * other.getImaginary() + getImaginary() * other.a);
}

Complex operator/(const Complex& other) const {
    double denom = other.a * other.a + other.getImaginary() * other.getImaginary();
    return Complex((a * other.a + getImaginary() * other.getImaginary()) / denom,
                   (getImaginary() * other.a - a * other.getImaginary()) / denom);
}

// Atama operatörünü aşırı yükleyen fonksiyon
Complex& operator=(const Complex& other) {
    if (this != &other) {
        a = other.a;
        setImaginary(other.getImaginary());
    }
    return *this;
}

// Toplama atama operatörünü aşırı yükleyen fonksiyon
Complex& operator+=(const Complex& other) {
    a += other.a;
    setImaginary(getImaginary() + other.getImaginary());
    return *this;
}

// Çıkarma atama operatörünü aşırı yükleyen fonksiyon
Complex& operator-=(const Complex& other) {
    a -= other.a;
    setImaginary(getImaginary() - other.getImaginary());
    return *this;
}

// Çarpma atama operatörünü aşırı yükleyen fonksiyon
Complex& operator*=(const Complex& other) {
    double tempReal = a * other.a - getImaginary() * other.getImaginary();
    double tempImag = a * other.getImaginary() + getImaginary() * other.a;
    a = tempReal;
    setImaginary(tempImag);
    return *this;
}

// Bölme atama operatörünü aşırı yükleyen fonksiyon
Complex& operator/=(const Complex& other) {
    double denom = other.a * other.a + other.getImaginary() * other.getImaginary();
    double tempReal = (a * other.a + getImaginary() * other.getImaginary()) / denom;
    double tempImag = (getImaginary() * other.a - a * other.getImaginary()) / denom;
    a = tempReal;
    setImaginary(tempImag);
    return *this;
}

// Eşitlik kontrolünü aşırı yükleyen fonksiyon
bool operator==(const Complex& other) const {
    return (a == other.a) && (getImaginary() == other.getImaginary());
}
};