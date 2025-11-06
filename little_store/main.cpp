#include <iostream>

using namespace std;
int balance = 200;

void purchase(int price, string productName) {
    if (balance >= price) {
        balance -= price;
        cout << "Success to buy " << productName << endl;
    } else {
        cout << "Sorry you dont have enough money!\n";
    }
}

void shop() {
    int option;

    // system("clear||cls");
    cout << "Product list!\n1. Mouse | $10\n2. Mechanical Keyboard | $100\n3. 4K Monitor | $300\n4. Mousepad | $5\n5. exit\n> ";
    cin >> option;

    switch (option) {
        case 1:
            purchase(10, "Mouse");
            break;
        case 2:
            purchase(100, "Keyboard");
            break;
        case 3:
            purchase(300, "Monitor");
            break;
        case 4:
            purchase(5, "Mousepad");
            break;
        case 5:
            cout << "Thank you for comming!\n";
            break;
        default:
            cout << "Please select the valid option!\n";
            break;
    }

}

void atm() {
    int withdraw;

    // system("clear||cls");
    cout << "How much do you want to take?\n> ";
    cin >> withdraw;
    balance += withdraw;
    cout << "Successfull to withdraw $" << withdraw << "!\n";
}


int main() {
    int option;

    while (true)
    {
        // system("clear||cls");
        cout << "Welcome to my store!\nYour Balance: $" << balance << "\n\n1. Shop\n2. Go to ATM\nPlease select one: ";
        cin >> option;

        switch (option) {
            case 1:
                shop();
                break;
            case 2:
                atm();
                break;
            default:
                cout << "Please select the valid option!\n";
                break;
        }
        cin.ignore();
        cout << "Enter ...";
        cin.get();
    }
    
    return 0;
}