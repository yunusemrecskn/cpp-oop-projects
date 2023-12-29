
#include <iostream>
//1
int main() {
    // Imaginary sınıfının örnek kullanımı
    Imaginary complexNumber(3.0);  // Örneğin sanal kısmını 3.0 olarak ayarla

    // Sanal kısmı ekrana yazdır
    std::cout << "Imaginary Part: " << complexNumber.getImaginary() << std::endl;

    // Sanal kısmı güncelle
    complexNumber.setImaginary(5.0);

    // Güncellenmiş sanal kısmı ekrana yazdır
    std::cout << "Updated Imaginary Part: " << complexNumber.getImaginary() << std::endl;

    return 0;
}

//2
int main() {
    // Complex sınıfının örnek kullanımı
    Complex complexNumber(2.0, 3.0);  // Gerçel kısmı 2.0, sanal kısmı 3.0 olarak ayarla

    // Gerçel ve sanal kısımları ekrana yazdır
    std::cout << "Real Part: " << complexNumber.getReal() << std::endl;
    std::cout << "Imaginary Part: " << complexNumber.getImaginary() << std::endl;

    // Gerçel ve sanal kısımları güncelle
    complexNumber.setReal(4.0);
    complexNumber.setImaginary(5.0);

    // Güncellenmiş gerçel ve sanal kısımları ekrana yazdır
    std::cout << "Updated Real Part: " << complexNumber.getReal() << std::endl;
    std::cout << "Updated Imaginary Part: " << complexNumber.getImaginary() << std::endl;

    return 0;
}