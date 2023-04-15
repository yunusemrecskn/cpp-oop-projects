#include <iostream>


class Shape {
public:
    // Pure virtual function because it has any body
    virtual void draw() = 0; // it looks for other draw() function in the derived class
};

class Circle : public Shape {
public:
    void draw() { // override the draw() function
        std::cout << "Drawing Circle" << std::endl;
    }
};

class Rectangle : public Shape {
public:
    void draw() { // override the draw() function
        std::cout << "Drawing Rectangle" << std::endl;
    }
};

int main() {
    Circle c;
    c.draw();
    return 0;
}
