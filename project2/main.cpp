#include <iostream>
#include <vector>

int main()
{
    Complex complex1(2.0, 3.0);
    Complex complex2(1.0, 4.0);

    Complex result = complex1 + complex2;
    std::cout << "Sum: " << result.getRealPart() << " + " << result.getImaginaryPart() << "i" << std::endl;

    result = complex1 - complex2;
    std::cout << "Difference: " << result.getRealPart() << " + " << result.getImaginaryPart() << "i" << std::endl;

    result = complex1 * complex2;
    std::cout << "Product: " << result.getRealPart() << " + " << result.getImaginaryPart() << "i" << std::endl;

    result = complex1 / complex2;
    std::cout << "Quotient: " << result.getRealPart() << " + " << result.getImaginaryPart() << "i" << std::endl;

    if (complex1 == complex2)
    {
        std::cout << "Complex numbers are equal." << std::endl;
    }
    else
    {
        std::cout << "Complex numbers are not equal." << std::endl;
    }

    Vector v1(3);
    v1.print();

    Vector v2 = v1;
    v2.print();

    LinearAlgebraObject *clonedVector = v1.clone();
    clonedVector->print();

    delete clonedVector;

    return 0;
}
