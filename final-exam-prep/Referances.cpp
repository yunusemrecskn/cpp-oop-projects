#include <iostream>

using namespace std;

void swap(int &a, int &b) // a and b are references
{
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    // int &ref; // Error: ref must be initialized
    int x = 10;
    int &ref = x; // ref is a reference to x
    cout << "x = " << x << endl;
    cout << "ref = " << ref << endl;
    ref = 20; // ref is an alias for x
    cout << "x = " << x << endl;
    cout << "ref = " << ref << endl;

    int y = 44;
    swap(x, y);
    cout << "x = " << x << endl;
    cout << "ref = " << ref << endl;
    cout << "y = " << y << endl;

    return 0;
}