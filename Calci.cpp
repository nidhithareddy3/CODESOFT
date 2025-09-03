#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char operation;
    cout << "==== Simple Calculator ====" << endl;
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    cout << "Choose an operation (+, -, *, /): ";
    cin >> operation;
    double result;

    if (operation == '+') {
        result = num1 + num2;
        cout << "Result: " << result << endl;
    }
    else if (operation == '-') {
        result = num1 - num2;
        cout << "Result: ";
    }
}
