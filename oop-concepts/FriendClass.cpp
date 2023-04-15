#include <iostream>

class A {
private:
    int x;

protected:
    int y;

public:
    A(int x, int y) : x(x), y(y) {}

    friend class B;
};

class B {
public:
    static void print(const A &a) {
        std::cout << "x = " << a.x << std::endl;
        std::cout << "y = " << a.y << std::endl;
    }
};

int main() {
    A a(10, 20);
    B::print(a);
    return 0;
}
