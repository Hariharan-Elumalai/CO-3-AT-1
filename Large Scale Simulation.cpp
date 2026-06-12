#include <iostream>
using namespace std;

class Simulation {
    int value;

public:
    Simulation(int v = 0) {
        value = v;
        cout << "Constructor Called\n";
    }

    Simulation(const Simulation &s) {
        value = s.value;
        cout << "Copy Constructor Called\n";
    }

    void process(Simulation &s) {
        cout << "Processing Value: " << s.value << endl;
    }

    ~Simulation() {
        cout << "Destructor Called\n";
    }
};

int main() {
    Simulation s1(100);
    Simulation s2(s1);

    s1.process(s2);

    return 0;
}
