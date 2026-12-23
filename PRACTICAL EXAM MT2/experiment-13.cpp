// Demonstrate type conversion between basic data types and user-defined classes.
#include <iostream>
using namespace std;

class Number {
    int x;

public:
    Number(int a) {
        x = a;
    }

    operator int() {
        return x;
    }

    void display() {
        cout << "Value: " << x << endl;
    }
};

int main() {
    int a;
    cout<<"Enter value: ";
    cin>>a;

    Number n = a;  // Basic to class
    n.display();

    int b = n;     // Class to basic
    cout << "Converted Integer: " << b;

    return 0;
}
