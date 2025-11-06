#include <iostream>

using namespace std;

int main() {
    int firstNumber, secondNumber, opert, result;

    cout << "Enter first number: ";
    cin >> firstNumber;

    cout << "Enter second number: ";
    cin >> secondNumber;

    cout << "Select operator:\n1. Addition (+)\n2. Subtraction (-)\n3. Multiplication (*)\n4. Division (/)\n> ";
    cin >> opert;

    switch (opert) {
        case 1:
            result = firstNumber + secondNumber;
            cout << firstNumber << " + " << secondNumber << " = " << result << endl;
            break;
        case 2:
            result = firstNumber - secondNumber;
            cout << firstNumber << " - " << secondNumber << " = " << result << endl;
            break;
        case 3:
            result = firstNumber * secondNumber;
            cout << firstNumber << " * " << secondNumber << " = " << result << endl;
            break;
        case 4:
            result = firstNumber / secondNumber;
            cout << firstNumber << " / " << secondNumber << " = " << result << endl;
            break;
        default:
            cout << "Please select valid operator!\n";
            break;
    }


    return 0;
}