#include <string>
#include <iostream>

class Animal {
public:
    std::string Name;
    int Age;

    Animal() {};

    ~Animal() {};

    Animal(const std::string &name, int age) {
        Name = name;
        Age = age;
    }

    void print() const {
        std::cout << "Name: " << Name << std::endl;
        std::cout << "Age: " << Age << std::endl;
    }

    virtual void makeSound() { // if we don't use virtual,
        // it will call the makeSound() function of the Animal class instead of the Dog class
        std::cout << "Animal sound" << std::endl;
    }
};

class Dog : public Animal {
public:
    Dog() {};

    ~Dog() {};

    Dog(const std::string &name, int age) : Animal(name, age) {}

    void makeSound() {
        std::cout << "Hav Hav" << std::endl;
    }
};

class Bird : public Animal {
public:
    Bird() {};

    ~Bird() {};

    Bird(std::string &name, int age) : Animal(name, age) {}

    void makeSound() {
        std::cout << "Cik Cik" << std::endl;
    }
};

int main() {
    Animal *animal = new Dog();
    animal->makeSound(); // at here makeSound() function of the Dog class will be called.
    // that means late binding is working. (dynamic binding)
    // late binding means that the compiler doesn't know which function will be called
    // until the program is running.

    Animal *kanarya = new Bird();
    kanarya->makeSound();
    return 0;
}