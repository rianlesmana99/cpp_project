#include <iostream>

using namespace std;

int main() {
    string fullName, hobby;
    int number;

    cout << "Enter the number: ";
    cin >> number;
    cin.ignore();

    cout << "Enter your fullname: ";
    getline(cin, fullName);
    
    cout << "Number: " << number << endl;
    cout << "Full Name: " << fullName << endl;
    return 0;
}