#include <iostream>
#include <cstring>
using namespace std;

class Product {
    int id, quantity;
    char *name;

public:
    Product(int i, const char *n, int q) {
        id = i;
        quantity = q;
        name = new char[strlen(n) + 1];
        strcpy(name, n);
        cout << "Parameterized Constructor Called\n";
    }

    Product(const Product &p) {
        id = p.id;
        quantity = p.quantity;
        name = new char[strlen(p.name) + 1];
        strcpy(name, p.name);
        cout << "Copy Constructor Called\n";
    }

    Product operator+(Product p) {
        Product temp(id, name, quantity + p.quantity);
        return temp;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Quantity: " << quantity << endl;
    }

    ~Product() {
        delete[] name;
        cout << "Destructor Called\n";
    }
};

int main() {
    Product p1(101, "Laptop", 10);
    Product p2(p1);
    Product p3 = p1 + p2;

    p3.display();

    return 0;
}
