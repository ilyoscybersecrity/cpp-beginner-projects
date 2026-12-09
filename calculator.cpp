#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter the first integer: ";
    if (!(cin >> a)) {
        cout << "Invalid input. Please enter an integer.\n";
        return 1;
    }

    cout << "Enter the second integer: ";
    if (!(cin >> b)) {
        cout << "Invalid input. Please enter an integer.\n";
        return 1;
    }

    cout << "\n--- RESULTS ---\n";
    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;

    if (b != 0) {
        cout << "Division: " << static_cast<double>(a) / b << endl;
        cout << "Remainder: " << a % b << endl;
    } else {
        cout << "Division: impossible (division by zero).\n";
        cout << "Remainder: impossible (division by zero).\n";
    }

    return 0;
}
