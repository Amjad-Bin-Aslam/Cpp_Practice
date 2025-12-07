#include <iostream>
using namespace std;

class MyClass {
public:
    int x, y;

    // Default constructor
    MyClass() {
        x = 0;
        y = 0;
    }

    // Constructor with one parameter
    MyClass(int value) {
        x = value;
        y = 0;
    }

    // Constructor with two parameters
    MyClass(int value1, int value2) {
        x = value1;
        y = value2;
    }

    void display() {
        cout << "x = " << x << ", y = " << y << endl;
    }
};

int main() {
    MyClass obj1;           // Uses the default constructor
    MyClass obj2(5);        // Uses the constructor with one parameter
    MyClass obj3(3, 8);     // Uses the constructor with two parameters

    cout << "Object 1: ";
    obj1.display();

    cout << "Object 2: ";
    obj2.display();

    cout << "Object 3: ";
    obj3.display();

    return 0;
}
