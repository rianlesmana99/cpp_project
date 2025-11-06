#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<string> list_item;


void view_item() {
    system("clear||cls");
    if (list_item.size() != 0) {
        for (int i = 0; i < list_item.size(); i++) {
            cout << i+1 << ". " << list_item[i] << endl;
        }
    } else {
        cout << "Data is empty!\n";
    }
}

void add_item() {
    string item;

    cout << "What item, do you want to add? ";
    getline(cin, item);

    list_item.push_back(item);
    cout << "Success to add new item!\n";
}

void update_item() {
    int index;
    string item;

    view_item();

    cout << "Select item, do you want to update: ";
    cin >> index;
    cin.ignore();

    cout << "Enter the new data: ";
    getline(cin, item);

    list_item[index-1] = item;
    cout << "Success to update data!";
}

void delete_item() {
    int index;
    string item;

    view_item();

    cout << "Select item, do you want to delete: ";
    cin >> index;
    cin.ignore();

    list_item.erase(list_item.begin() + (index-1));
    cout << "Success to update data!";
}

int main() {
    int menu;

    while (true)
    {
        system("clear||cls");
        cout << "Item List!\n1. View\n2. Add Item\n3. Update Item\n4. Delete Item\n> ";
        cin >> menu;
        cin.ignore();

        if (menu == 1) {
            view_item();
        } else if (menu == 2) {
            add_item();
        } else if (menu == 3) {
            update_item();
        } else if (menu == 4) {
            delete_item();
        } else {
            cout << "Please enter the valid optuon!" << endl;
        }

        cout << ">...";
        cin.get();
    }
    

    return 0;
}