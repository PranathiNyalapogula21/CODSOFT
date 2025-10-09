#include <iostream>
using namespace std;

int main() {
    double num1, num2, result;
    char op;

    cout << "========== Simple Calculator ==========\n";
    cout << "Operations: + (Addition), - (Subtraction), * (Multiplication), / (Division)\n\n";

    // Input two numbers
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    // Input operator
    cout << "Enter operation (+, -, *, /): ";
    cin >> op;

    // Perform operation
    switch(op) {
        case '+':
            result = num1 + num2;
            cout << "✅ Result: " << num1 << " + " << num2 << " = " << result << endl;
            break;
        case '-':
            result = num1 - num2;
            cout << "✅ Result: " << num1 << " - " << num2 << " = " << result << endl;
            break;
        case '*':
            result = num1 * num2;
            cout << "✅ Result: " << num1 << " * " << num2 << " = " << result << endl;
            break;
        case '/':
            if (num2 != 0) {
                result = num1 / num2;
                cout << "✅ Result: " << num1 << " / " << num2 << " = " << result << endl;
            } else {
                cout << "❌ Error: Division by zero is not allowed!" << endl;
            }
            break;
        default:
            cout << "❌ Invalid operator! Please choose +, -, *, or /." << endl;
    }

    return 0;
}
