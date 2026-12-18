#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two integers: ";
    cin >> a >> b;

    // This is possible because int is a primitive data type
    // whose value is stored directly in its memory location.
    // Arithmetic operations can therefore exchange the values
    // without requiring a third variable.

    a = a + b;
    b = a - b;
    a = a - b;

    cout << "After swapping:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}
