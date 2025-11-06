#include <iostream>

using namespace std;

int main() {
    int number;
    bool isPrime = true;

    while (true) {
        system("clear||cls");
        cout << "Enter the number: ";
        cin >> number;
        cin.ignore();

        for (int i=2; i < number; i++) {
            if (number % i == 0) {
                isPrime = false;
                break;
            }
        }

        if (number == 2) {
            cout << number << " is a prime number!" << endl;
        } else if (isPrime && number > 2) {
            cout << number << " is a prime number!" << endl;
        } else {
            cout << number << " is not a prime number!" << endl;
        }

        cout << "Try again ...";
        cin.get();
    }
    


    return 0;
}
