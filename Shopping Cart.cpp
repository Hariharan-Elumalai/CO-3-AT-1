#include <iostream>
using namespace std;

class ShoppingCart {
    int items;

public:
    ShoppingCart(int i) {
        items = i;
        cout << "Parameterized Constructor Called\n";
    }

    ShoppingCart(const ShoppingCart &c) {
        items = c.items;
        cout << "Copy Constructor Called\n";
    }

    ShoppingCart operator+(ShoppingCart c) {
        ShoppingCart temp(items + c.items);
        return temp;
    }

    void display() {
        cout << "Total Items: " << items << endl;
    }

    ~ShoppingCart() {
        cout << "Destructor Called\n";
    }
};

int main() {
    ShoppingCart c1(5);
    ShoppingCart c2(10);
    ShoppingCart c3 = c1 + c2;

    c3.display();

    return 0;
}
