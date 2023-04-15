#include <iostream>
#include <string>

using namespace std;

class Human
{

    int id;
    string name;
    string surname;
    int age;

public:
    Human(int id, string name, string surname, int age)
    {
        this->id = id;
        this->name = name;
        this->surname = surname;
        this->age = age;
    }

    Human() {}

    ~Human()
    {
        cout << "Destructor called." << endl;
    }

    void setId(int id)
    {
        this->id = id;
    }

    int getId()
    {
        return id;
    }

    void getName();

    string setName(string name);
};

void Human::getName()
{
    cout << "Name: " << name << endl;
}

string Human::setName(string name)
{
    this->name = name;
}

int main()
{
    Human mehmetcan(1, "ds", "sd", 20);
    Human sadsad;

    Human *elif = new Human(2, "Elif", "Bozkuş", 20);

    delete elif;

    return 0;
}
