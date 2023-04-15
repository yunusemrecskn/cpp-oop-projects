#include <iostream>

class MyClass {
private:
    static int count;

public:
    MyClass() {}

    static int getCount() { return count; }

};


int main() {
    MyClass a;
    MyClass b;
    std::cout << MyClass::getCount() << std::endl; // output 5
}
