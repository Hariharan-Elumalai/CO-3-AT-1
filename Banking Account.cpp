#include <iostream>
using namespace std;

class Account {
    int accNo;
    float balance;

public:
    Account() {
        accNo = 0;
        balance = 0;
        cout << "Default Constructor Called\n";
    }

    Account(int a) {
        accNo = a;
        balance = 0;
        cout << "Account Number Constructor Called\n";
    }

    Account(int a, float b) {
        accNo = a;
        balance = b;
        cout << "Full Constructor Called\n";
    }

    Account(const Account &obj) {
        accNo = obj.accNo;
        balance = obj.balance;
        cout << "Copy Constructor Called\n";
    }

    Account operator+(float amount) {
        balance += amount;
        return *this;
    }

    Account operator-(float amount) {
        balance -= amount;
        return *this;
    }

    void display() {
        cout << "Account No: " << accNo << endl;
        cout << "Balance: " << balance << endl;
    }

    ~Account() {
        cout << "Destructor Called\n";
    }
};

int main() {
    Account a1;
    Account a2(101);
    Account a3(102, 5000);

    a3 = a3 + 1000;
    a3 = a3 - 500;

    a3.display();

    return 0;
}
