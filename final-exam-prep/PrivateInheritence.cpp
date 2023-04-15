#include <iostream>

class Account
{
public:
    double balance;

public:
    void deposit(double amount) { balance += amount; }
    void withdraw(double amount) { balance -= amount; }
    double get_balance() { return balance; }
};

class BankAccount : private Account
{
public:
    void transfer(BankAccount &other, double amount)
    {
        withdraw(amount);
        other.deposit(amount);
    }
};

int main()
{
    BankAccount a, b;
    // a.deposit(100); // compile error, deposit is private
    a.transfer(b, 50);
    // std::cout << a.get_balance() << std::endl; // output 50
}
