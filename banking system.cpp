#include <iostream>
#include <cstdlib>
using namespace std;

class Account
{
    int accNo;
    float balance;

public:
    Account()
    {
        accNo = 0;
        balance = 0;
        cout << "Default Constructor Called" << endl;
    }

    Account(int a, float b)
    {
        accNo = a;
        balance = b;
        cout << "Parameterized Constructor Called" << endl;
    }

    Account(const Account &obj)
    {
        accNo = obj.accNo;
        balance = obj.balance;
        cout << "Copy Constructor Called" << endl;
    }

    void display()
    {
        cout << "\nAccount Number: " << accNo;
        cout << "\nBalance: " << balance << endl;
    }
};

int main()
{
    Account a1;
    Account a2(101, 5000);
    Account a3(a2);

    a1.display();
    a2.display();
    a3.display();

    system("pause");
    return 0;
}
