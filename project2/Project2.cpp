/**
* @file Proje2
* @description Bu projede C++ programlama dili kullanılarak karmaşık sayılar üzerinde tanımlı olan vektör ve matrislerle
olan operatör işlemlerini ve lineer cebir işlemlerini gerçekleştiren sınıf ve metotları yazdım ve main metodu içerisinde test ettim.
* @assignment 2
* @date 25/12/2023
* @author Yunus Emre Coşkun   yunusemre.coskun@stu.fsm.edu.tr
*/

#include <iostream>
#include <vector>

class Imaginary
{
private:
    double imaginaryPart;

public:
    Imaginary() : imaginaryPart(0.0) {}

    Imaginary(double imag) : imaginaryPart(imag) {}

    double getImaginaryPart() const
    {
        return imaginaryPart;
    }
};

class Complex : public Imaginary
{
private:
    double realPart;

public:
    Complex() : Imaginary(), realPart(0.0) {}

    Complex(double real, double imag) : Imaginary(imag), realPart(real) {}

    double getRealPart() const
    {
        return realPart;
    }

    // Aşırı yüklenmiş operatörleri buraya yazıyorum + - * / = += -= *= /=
    Complex operator+(const Complex &other) const
    {
        return Complex(realPart + other.realPart, getImaginaryPart() + other.getImaginaryPart());
    }

    Complex operator-(const Complex &other) const
    {
        return Complex(realPart - other.realPart, getImaginaryPart() - other.getImaginaryPart());
    }

    Complex operator*(const Complex &other) const
    {
        double realResult = (realPart * other.realPart) - (getImaginaryPart() * other.getImaginaryPart());
        double imagResult = (realPart * other.getImaginaryPart()) + (getImaginaryPart() * other.realPart);
        return Complex(realResult, imagResult);
    }

    Complex operator/(const Complex &other) const
    {
        double denominator = (other.realPart * other.realPart) + (other.getImaginaryPart() * other.getImaginaryPart());
        double realResult = ((realPart * other.realPart) + (getImaginaryPart() * other.getImaginaryPart())) / denominator;
        double imagResult = ((getImaginaryPart() * other.realPart) - (realPart * other.getImaginaryPart())) / denominator;
        return Complex(realResult, imagResult);
    }

    Complex &operator=(const Complex &other)
    {
        if (this != &other)
        {
            realPart = other.realPart;
            // Imaginary sınıfındaki private üye değişkenine doğrudan erişim olmadığından setImaginaryPart fonksiyonu kullandım
            setImaginaryPart(other.getImaginaryPart());
        }
        return *this;
    }

    Complex &operator+=(const Complex &other)
    {
        realPart += other.realPart;
        setImaginaryPart(getImaginaryPart() + other.getImaginaryPart());
        return *this;
    }

    Complex &operator-=(const Complex &other)
    {
        realPart -= other.realPart;
        setImaginaryPart(getImaginaryPart() - other.getImaginaryPart());
        return *this;
    }

    Complex &operator*=(const Complex &other)
    {
        double realResult = (realPart * other.realPart) - (getImaginaryPart() * other.getImaginaryPart());
        double imagResult = (realPart * other.getImaginaryPart()) + (getImaginaryPart() * other.realPart);
        realPart = realResult;
        setImaginaryPart(imagResult);
        return *this;
    }

    Complex &operator/=(const Complex &other)
    {
        double denominator = (other.realPart * other.realPart) + (other.getImaginaryPart() * other.getImaginaryPart());
        double realResult = ((realPart * other.realPart) + (getImaginaryPart() * other.getImaginaryPart())) / denominator;
        double imagResult = ((getImaginaryPart() * other.realPart) - (realPart * other.getImaginaryPart())) / denominator;
        realPart = realResult;
        setImaginaryPart(imagResult);
        return *this;
    }

    bool operator==(const Complex &other) const
    {
        return (realPart == other.realPart) && (getImaginaryPart() == other.getImaginaryPart());
    }
};

class Vector
{
private:
    size_t size;
    std::vector<Complex> elements;

public:
    Vector(size_t s) : size(s), elements(s) {}

    // Getter ve setter fonksiyonlarını yazdım
    size_t getSize() const
    {
        return size;
    }

    const Complex &getElement(size_t index) const
    {
        return elements[index];
    }

    void setElement(size_t index, const Complex &value)
    {
        elements[index] = value;
    }

    // Aritmetik operatörler 1
    Vector operator+(const Vector &other) const
    {
        if (size != other.size)
        {
            // Handle error: Vektör boyutları eşleşmiyor.

            throw std::runtime_error("Vektör boyutları eşleşmiyor.");
        }

        Vector result(size);
        for (size_t i = 0; i < size; ++i)
        {
            result.setElement(i, elements[i] + other.elements[i]);
        }
        return result;
    }

    Vector operator-(const Vector &other) const
    {
        if (size != other.size)
        {
            throw std::runtime_error("Vektör boyutları eşleşmiyor.");
        }

        Vector result(size);
        for (size_t i = 0; i < size; ++i)
        {
            result.setElement(i, elements[i] - other.elements[i]);
        }
        return result;
    }
};

class Matrix
{
private:
    size_t row;
    size_t col;
    std::vector<std::vector<Complex>> elements;

public:
    Matrix(size_t r, size_t c) : row(r), col(c), elements(r, std::vector<Complex>(c)) {}

    // Getter ve setter fonksiyonları
    size_t getRow() const
    {
        return row;
    }

    size_t getCol() const
    {
        return col;
    }

    const Complex &getElement(size_t r, size_t c) const
    {
        return elements[r][c];
    }

    void setElement(size_t r, size_t c, const Complex &value)
    {
        elements[r][c] = value;
    }

    // Aritmetik operatörler 2
    Matrix operator+(const Matrix &other) const
    {
        if (row != other.row || col != other.col)
        {
            // Handle error: Matris boyutları eşleşmiyor.
            throw std::runtime_error("Matrix boyutları eşleşmiyor.");
        }

        Matrix result(row, col);
        for (size_t i = 0; i < row; ++i)
        {
            for (size_t j = 0; j < col; ++j)
            {
                result.setElement(i, j, elements[i][j] + other.elements[i][j]);
            }
        }
        return result;
    }

    Matrix operator-(const Matrix &other) const
    {
        if (row != other.row || col != other.col)
        {
            throw std::runtime_error("Matrix boyutları eşleşmiyor.");
        }

        Matrix result(row, col);
        for (size_t i = 0; i < row; ++i)
        {
            for (size_t j = 0; j < col; ++j)
            {
                result.setElement(i, j, elements[i][j] - other.elements[i][j]);
            }
        }
        return result;
    }
};

Matrix operator+(const Matrix &other) const
{
    if (row != other.row || col != other.col)
    {
        throw std::runtime_error("Matrix boyutları eşleşmiyor.");
    }

    Matrix result(row, col);
    for (size_t i = 0; i < row; ++i)
    {
        for (size_t j = 0; j < col; ++j)
        {
            result.setElement(i, j, elements[i][j] + other.elements[i][j]);
        }
    }
    return result;
}

// Aritmetik operatörler 3
Matrix operator-(const Matrix &other) const
{
    if (row != other.row || col != other.col)
    {
        throw std::runtime_error("Matrix boyutları eşleşmiyor.");
    }

    Matrix result(row, col);
    for (size_t i = 0; i < row; ++i)
    {
        for (size_t j = 0; j < col; ++j)
        {
            result.setElement(i, j, elements[i][j] - other.elements[i][j]);
        }
    }
    return result;
}

// Aritmetik operatörler 4
Matrix operator*(const Matrix &other) const
{
    if (col != other.row)
    {
        throw std::runtime_error("Matrix boyutları çarpmaya uygun değil.");
    }

    Matrix result(row, other.col);
    for (size_t i = 0; i < row; ++i)
    {
        for (size_t j = 0; j < other.col; ++j)
        {
            Complex sum = Complex(0.0, 0.0);
            for (size_t k = 0; k < col; ++k)
            {
                sum = sum + (elements[i][k] * other.elements[k][j]);
            }
            result.setElement(i, j, sum);
        }
    }
    return result;
}

// Aritmetik operatörler 5
Matrix operator=(const Matrix &other)
{
    if (this != &other)
    {
        row = other.row;
        col = other.col;
        elements = other.elements;
    }
    return *this;
}

// Aritmetik operatörler 6
Matrix &operator+=(const Matrix &other)
{
    if (row != other.row || col != other.col)
    {
        throw std::runtime_error("Matris boyutları eşleşmiyor.");
    }

    for (size_t i = 0; i < row; ++i)
    {
        for (size_t j = 0; j < col; ++j)
        {
            elements[i][j] += other.elements[i][j];
        }
    }
    return *this;
}

// Aritmetik operatörler 7
Matrix &operator-=(const Matrix &other)
{
    if (row != other.row || col != other.col)
    {
        throw std::runtime_error("Matris boyutları eşleşmiyor.");
    }

    for (size_t i = 0; i < row; ++i)
    {
        for (size_t j = 0; j < col; ++j)
        {
            elements[i][j] -= other.elements[i][j];
        }
    }
    return *this;
}

// Aritmetik operatörler 8
Matrix &operator*=(const Matrix &other)
{
    if (col != other.row || row != col)
    {
        throw std::runtime_error("Matris boyutları çarpmaya uygun değil.");
    }

    Matrix result(row, other.col);
    for (size_t i = 0; i < row; ++i)
    {
        for (size_t j = 0; j < other.col; ++j)
        {
            Complex sum = Complex(0.0, 0.0);
            for (size_t k = 0; k < col; ++k)
            {
                sum += (elements[i][k] * other.elements[k][j]);
            }
            result.setElement(i, j, sum);
        }
    }

    *this = result; // Burada sonucu kendisine atıyor.

    return *this;
}

// Karşılaştırma operatörleri 1
bool operator==(const Matrix &other) const
{
    if (row != other.row || col != other.col)
    {
        return false; // Boyutları farklı ise matrixler eşit değildir.
    }

    for (size_t i = 0; i < row; ++i)
    {
        for (size_t j = 0; j < col; ++j)
        {
            if (elements[i][j] != other.elements[i][j])
            {
                return false; // En az bir eleman eşit değilse matrixler eşit değil.
            }
        }
    }

    return true; // Tüm elemanlar eşitse matrixler eşittir.
}

// Aritmetik operatörler 1
Vector operator+(const Vector &other) const
{
    if (size != other.size)
    {

        throw std::runtime_error("Vektör boyutları eşleşmiyor.");
    }

    Vector result(size);
    for (size_t i = 0; i < size; ++i)
    {
        result.setElement(i, elements[i] + other.elements[i]);
    }
    return result;
}

// Aritmetik operatörler 2
Vector operator-(const Vector &other) const
{
    if (size != other.size)
    {

        throw std::runtime_error("Vektör boyutları eşleşmiyor..");
    }

    Vector result(size);
    for (size_t i = 0; i < size; ++i)
    {
        result.setElement(i, elements[i] - other.elements[i]);
    }
    return result;
}

// Aritmetik operatörler 3
Complex operator*(const Vector &other) const
{
    if (size != other.size)
    {

        throw std::runtime_error("Vektör boyutları eşleşmiyor..");
    }

    Complex result = Complex(0.0, 0.0);
    for (size_t i = 0; i < size; ++i)
    {
        result = result + (elements[i] * other.elements[i]);
    }
    return result;
}

// Aritmetik operatörler 4
Vector &operator=(const Vector &other)
{
    if (this != &other)
    {
        size = other.size;
        elements = other.elements;
    }
    return *this;
}

// Aritmetik operatörler 5
Vector &operator+=(const Vector &other)
{
    if (size != other.size)
    {
        .throw std::runtime_error("Vektör boyutları eşleşmiyor.");
    }

    for (size_t i = 0; i < size; ++i)
    {
        elements[i] += other.elements[i];
    }
    return *this;
}

// Aritmetik operatörler 6
Vector &operator-=(const Vector &other)
{
    if (size != other.size)
    {

        throw std::runtime_error("Vektör boyutları eşleşmiyor.");
    }

    for (size_t i = 0; i < size; ++i)
    {
        elements[i] -= other.elements[i];
    }
    return *this;
}

// Aritmetik operatörler 7
Vector &operator*=(const Vector &other)
{
    if (size != other.size)
    {

        throw std::runtime_error("Vektör boyutları eşleşmiyor.");
    }

    for (size_t i = 0; i < size; ++i)
    {
        elements[i] *= other.elements[i];
    }
    return *this;
}

// Karşılaştırma operatörleri 1
bool operator==(const Vector &other) const
{
    if (size != other.size)
    {
        return false; // Boyutları farklı ise vektörler eşit değildir
    }

    for (size_t i = 0; i < size; ++i)
    {
        if (elements[i] != other.elements[i])
        {
            return false; // En az bir eleman eşit değilse vektörler eşit değildir.
        }
    }

    return true; // Tüm elemanlar eşitse vektörler eşittir.
}

// Transpoz metodunu yazdım
Matrix transpose() const
{
    Matrix result(col, row);
    for (size_t i = 0; i < row; ++i)
    {
        for (size_t j = 0; j < col; ++j)
        {
            result.setElement(j, i, elements[i][j]);
        }
    }
    return result;
}

// Determinant hesaplama metodunu yazdım
double determinant() const
{
    if (row != col)
    {
        throw std::runtime_error("Determinant yalnızca kare matrisler için tanımlanır.");
    }

    if (row == 1)
    {
        return elements[0][0];
    }
    else if (row == 2)
    {
        return elements[0][0] * elements[1][1] - elements[0][1] * elements[1][0];
    }
    else
    {
        double det = 0.0;
        for (size_t i = 0; i < col; ++i)
        {
            det += elements[0][i] * cofactor(0, i);
        }
        return det;
    }
}

private:
// Yardımcı metot kodu: Alt matrixin determinantının hesaplanması için kullandım.
double cofactor(size_t rowIdx, size_t colIdx) const
{
    Matrix subMatrix(row - 1, col - 1);
    size_t subRow = 0, subCol = 0;
    for (size_t i = 0; i < row; ++i)
    {
        if (i == rowIdx)
        {
            continue;
        }
        for (size_t j = 0; j < col; ++j)
        {
            if (j == colIdx)
            {
                continue;
            }
            subMatrix.setElement(subRow, subCol, elements[i][j]);
            ++subCol;
        }
        ++subRow;
        subCol = 0;
    }
    return ((rowIdx + colIdx) % 2 == 0 ? 1 : -1) * subMatrix.determinant();
}

// SquareMatrix sınıfını yazdım.
class SquareMatrix : public Matrix
{
public:
    // Constructor
    SquareMatrix(size_t size) : Matrix(size, size) {}
};

// IdentityMatrix sınıfını yazdım.
class IdentityMatrix : public SquareMatrix
{
public:
    // Constructor
    IdentityMatrix(size_t size) : SquareMatrix(size)
    {
        // Birim matrixi oluşturuyor.
        for (size_t i = 0; i < size; ++i)
        {
            setElement(i, i, 1.0);
        }
    }
};

// TriangleMatrix sınıfını oluşturdum.
class TriangleMatrix : public SquareMatrix
{
public:
    // Constructor
    TriangleMatrix(size_t size) : SquareMatrix(size)
    {
        // Üçgen matrixi oluşturur (örneğin, üst üçgen matrix gibi)
        for (size_t i = 0; i < size; ++i)
        {
            for (size_t j = i + 1; j < size; ++j)
            {
                setElement(i, j, 1.0); // Örnek: Üst üçgenin üst kısmını 1 ile doldur
            }
        }
    }
};

class LinearAlgebraObject
{
public:
    // Soyut (pure virtual) metodları
    virtual void print() const = 0;                 // Nesnenin içeriğini ekrana yazdıran soyut metot
    virtual LinearAlgebraObject *clone() const = 0; // Nesnenin kopyasını döndüren soyut metot
    virtual ~LinearAlgebraObject() = default;       // Virtual destructor
};

// Örnek bir sınıf: Vector sınıfı
class Vector : public LinearAlgebraObject
{
private:
    size_t size;
    double *elements;

public:
    // Vector sınıfının constructor, destructor ve diğer metotları burada tanımladım
    // LinearAlgebraObject sınıfının soyut metotlarını implemente ediyorum.
    void print() const override
    {
        // Vector nesnesinin içeriğini ekrana yazdırdığım kısım
        std::cout << "Vector: [";
        for (size_t i = 0; i < size; ++i)
        {
            std::cout << elements[i];
            if (i < size - 1)
            {
                std::cout << ", ";
            }
        }
        std::cout << "]\n";
    }

    LinearAlgebraObject *clone() const override
    {
        // Vector nesnesinin kopyasını oluşturdum
        Vector *clonedVector = new Vector(size);
        for (size_t i = 0; i < size; ++i)
        {
            clonedVector->setElement(i, elements[i]);
        }
        return clonedVector;
    }
};

// Vector sınıfı
class Vector : public LinearAlgebraObject
{
private:
    size_t size;
    double *elements;

public:
    // Kurucu (Constructor)
    Vector(size_t s) : size(s), elements(new double[s]) {}

    // Kopyalama Kurucu (Copy Constructor)
    Vector(const Vector &other) : size(other.size), elements(new double[other.size])
    {
        for (size_t i = 0; i < size; ++i)
        {
            elements[i] = other.elements[i];
        }
    }

    // Destructor
    ~Vector()
    {
        delete[] elements;
    }

    // LinearAlgebraObject sınıfının soyut metotlarını implemente ettim burası önemli.
    void print() const override
    {
        std::cout << "Vector: [";
        for (size_t i = 0; i < size; ++i)
        {
            std::cout << elements[i];
            if (i < size - 1)
            {
                std::cout << ", ";
            }
        }
        std::cout << "]\n";
    }

    LinearAlgebraObject *clone() const override
    {
        Vector *clonedVector = new Vector(size);
        for (size_t i = 0; i < size; ++i)
        {
            clonedVector->elements[i] = elements[i];
        }
        return clonedVector;
    }
};
