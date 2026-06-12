#include <iostream>
using namespace std;

class Student {
    int rollNo;
    int marks;

public:
    Student(int r, int m) {
        rollNo = r;
        marks = m;
        cout << "Constructor Called\n";
    }

    Student(const Student &s) {
        rollNo = s.rollNo;
        marks = s.marks;
        cout << "Copy Constructor Called\n";
    }

    bool operator==(Student s) {
        return rollNo == s.rollNo && marks == s.marks;
    }

    ~Student() {
        cout << "Destructor Called\n";
    }
};

int main() {
    Student s1(101, 90);
    Student s2(101, 90);

    if (s1 == s2)
        cout << "Students are Equal\n";
    else
        cout << "Students are Not Equal\n";

    return 0;
}
