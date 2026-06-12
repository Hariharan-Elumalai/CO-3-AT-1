#include <iostream>
using namespace std;

class Product {
    int id, quantity;

public:
    Product(int i, int q) {
        id = i;
        quantity = q;
        cout << "Parameterized Constructor Called\n";
    }

    Product(const Product &p) {
        id = p.id;
        quantity = p.quantity;
        cout << "Copy Constructor Called\n";
    }

    Product operator+(Product p) {
        Product temp(id, quantity + p.quantity);
        return temp;
    }

    void display() {
        cout << "Product ID: " << id << endl;
        cout << "Quantity: " << quantity << endl;
    }

    ~Product() {
        cout << "Destructor Called\n";
    }
};

int main() {
    Product p1(101, 50);
    Product p2(p1);
    Product p3 = p1 + p2;

    p3.display();

    return 0;
}
