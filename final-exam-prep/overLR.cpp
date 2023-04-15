#include <iostream>

using namespace std;

class A {
public:
    int x;

    int getZ() { return z; }

protected:
    int y;

private:
    int z;


};

class D : private A {
    void print() {

        cout << x << endl;
        cout << y << endl;
        cout << getZ() << endl; // compile error
    }
};

class B : public A {
public:
    void print() {
        cout << x << endl;
        cout << y << endl;
        cout << z << endl; // compile error
    }
};

class C : public B {

    void print() {
        cout << x << endl;
        cout << y << endl;
        cout << z << endl; // compile error
    }
};