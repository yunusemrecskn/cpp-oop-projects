#include <iostream>

class MyComplex {
private:
    double real;
    double imag;

public:
    MyComplex(double r, double i) : real(r), imag(i) {}

    // MyComplex(const MyComplex &other) : real(other.real), imag(other.imag) {}

    ~MyComplex() {}

    MyComplex operator+(const MyComplex &other) {
        return MyComplex(real + other.real, imag + other.imag);
    }

    double getReal() const { return real; }

    double getImag() const { return imag; }
};

int main() {
    MyComplex c9();
    MyComplex c1(1, 2);
    MyComplex c2(3, 4);
    MyComplex c3 = c1 + c2; // calls the copy constructor
    // q: why is this not a problem? without even defining a copy constructor?
    // a: because the compiler generates a default copy constructor for us
    MyComplex c4 = c3; // calls the copy constructor
    std::cout << c4.getReal() << std::endl;
    std::cout << c3.getReal() << " + " << c3.getImag() << "i" << std::endl;
}