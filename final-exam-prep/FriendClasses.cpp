#include <iostream>

class A
{
private:
    int x;

public:
    friend class B;
    int getX() { return x; }
};

class B
{
private:
    int y;

public:
    void setX(A &a, int newX)
    {
        a.x = newX;
    }
};

int main()
{
    A a;
    B b;

    b.setX(a, 34);
    std::cout << a.getX() << std::endl;
}
