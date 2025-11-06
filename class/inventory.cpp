#include <iostream>

using namespace std;
// Globak variable
string gudang[10]= {"", "", "", "", "", "", "", "", "", ""};
string etalase[10] = {"", "", "", "", "", "", "", "", "", ""};
float price_display[10] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};


void inventory() {
    int inv_menu, x, to_store;
    float price_to_store;

    while (true) {
        bool is_full = true;

        cout << "Inventory check!" << endl;
        cout << "1. Add product\n2. Remove Product\n3. Display Product\n4. Back to menu\n> ";
        cin >> inv_menu;
        cin.ignore();

        if (inv_menu == 1) {
            for (int i = 0; i < 10; i++) {
                if (gudang[i] == "") {
                    is_full = false;
                    cout << "Add new product: " << endl;
                    getline(cin, gudang[i]);
                    break;
                }
            }

            if (is_full) {
                cout << "Inventory is full!" << endl;
            } else {
                cout << "Success add product to inventory!" << endl;
            }
            
        } else if (inv_menu == 2) {
            for (int i = 0; i < 10; i++) {
                cout << i+1 << " | " << gudang[i] << endl;
            }
            cout << "Choose product to be remove: ";
            cin >> x;
            cin.ignore();

            if (gudang[x-1] == "") {
                cout << "Product not found!" << endl;
            } else {
                gudang[x - 1] = "";
                cout << "Success remove product!" << endl;
            } 
        }

        if (inv_menu == 3) {
            cout << "Products!" << endl;
            for (int i = 0; i < 10; i++) {
                cout << i+1 << " | " << gudang[i] << endl;
            }

            cout << "Choose product: " << endl;
            cin >> to_store;

            cout << "Price: " << endl;
            cin >> price_to_store;
            cin.ignore();

            for (int i = 0; i < 10; i++) {
                if (etalase[i] == "") {
                    etalase[i] = gudang[to_store-1];
                    price_display[i] = price_to_store;
                    gudang[to_store-1] = "";
                    break;
                }
            }

        }
        
        if (inv_menu == 4) {
            break; // code ..
        } 
    }
}

void store() {
    int store_menu;

    while (true) {
        cout << "Welcome to our store!\n\n1. Shop\n2. Return Product\n3. Back to main menu!\n> ";
        cin >> store_menu;
        cin.ignore();

        if (store_menu == 1) {
            for (int i = 0; i < 10; i++) {
                cout << i+1 << " | " << etalase[i];
                if (etalase[i] != "") {
                    cout << " ($" << price_display[i] << ")" << endl;
                } else {
                    cout << endl;
                }
            }
        } else if (store_menu == 3) {
            break;
        }
    }
}

int main() {
    
    int main_menu;

    while (true) {
        cout << "Welcome to my store!" << endl;
        cout << endl << "1. Inventory\n2. Store\n3. Exit\n> ";
        cin >> main_menu;

        if (main_menu == 1) {
            inventory();
        } else if (main_menu == 2) {
            store();
        }
    }
    return 0;
}