#include <iostream>
using namespace std;

class Number {
    int n;

public:
    Number(int x) {
        n = x;
    }

    Number operator+(Number obj) {
        return Number(n + obj.n);
    }

    void display() {
        cout << n;
    }
};

int main() {
    Number n1(5), n2(10);
    Number n3 = n1 + n2;

    n3.display();

    return 0;
}
