
#include <iostream>
#include <string>
using namespace std;

// (a) Abstract Class Account
class Account {
private:
    string number;
    double balance;

public:
    Account(string n, double b) {
        number = n;
        balance = b;
    }

    string getNumber() {
        return number;
    }

    double getBalance() {
        return balance;
    }

    void setNumber(string n) {
        number = n;
    }

    void setBalance(double b) {
        balance = b;
    }

    virtual void displayInfo() {
        cout << "Account Number: " << number << endl;
        cout << "Initial Balance: " << balance << endl;
    }

    virtual void calculateBalance(int month) = 0;
};

// (b) Concrete Class Person
class Person {
protected:
    string name;
    string nric;

public:
    Person(string n, string ic) {
        name = n;
        nric = ic;
    }

    string getName() {
        return name;
    }

    string getNric() {
        return nric;
    }

    void setName(string n) {
        name = n;
    }

    void setNric(string ic) {
        nric = ic;
    }

    virtual void displayInfo() {
        cout << "Name: " << name
             << " (NRIC: " << nric << ")" << endl;
    }
};

// (c) Derived Class Saving
class Saving : public Account, public Person {
private:
    double rate;

public:
    Saving(string num, double bal,
           string name, string nric, double r)
        : Account(num, bal), Person(name, nric) {
        rate = r;
    }

    double getRate() {
        return rate;
    }

    void setRate(double r) {
        rate = r;
    }

    void displayInfo() override {
        Person::displayInfo();
        Account::displayInfo();

        cout << "Account Type: Saving." << endl;
        cout << "Monthly Interest Rate: "
             << rate << "%" << endl;
    }

    void calculateBalance(int month) override {
        for (int i = 0; i < month; i++) {
            double balance = getBalance();
            balance *= (1 + rate / 100);
            setBalance(balance);
        }
    }
};

// (d) Derived Class Current
class Current : public Account, public Person {
private:
    double charge;

public:
    Current(string num, double bal,
            string name, string nric, double c)
        : Account(num, bal), Person(name, nric) {
        charge = c;
    }

    double getCharge() {
        return charge;
    }

    void setCharge(double c) {
        charge = c;
    }

    void displayInfo() override {
        Person::displayInfo();
        Account::displayInfo();

        cout << "Account Type: Current." << endl;
        cout << "Monthly Charge: "
             << charge << endl;
    }

    void calculateBalance(int month) override {
        for (int i = 0; i < month; i++) {
            double balance = getBalance();
            balance -= charge;
            setBalance(balance);
        }
    }
};

// (e) Main Function
int main() {
    Saving s1("751-2569-10", 1000,
              "Kelvin Lee", "960113-12-4567", 0.15);

    Current c1("752-9625-12", 2000,
               "Danny Lau", "861010-13-8902", 10);

    s1.displayInfo();

    for (int i = 1; i <= 12; i++) {
        s1.calculateBalance(1);

        cout << "Balance after " << i
             << " month(s): "
             << s1.getBalance() << endl;
    }

    cout << endl;

    c1.displayInfo();

    for (int i = 1; i <= 12; i++) {
        c1.calculateBalance(1);

        cout << "Balance after " << i
             << " month(s): "
             << c1.getBalance() << endl;
    }

    return 0;
}
