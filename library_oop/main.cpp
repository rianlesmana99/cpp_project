#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Book {
    public:
        string title, author;
        int quantity;

        Book(string title, string author, int quantity) {
            // this utnuk attribute
            this->title = title;
            this->author = author;
            this->quantity = quantity;
        }
};

// === Siapkan vector untuk menyimpan book
vector<Book> listBook;

// 4 function
// === View data di dalam vector
void viewData() {
    cout << "List Book!" << endl;
    for (int i = 0; i < listBook.size();i++) {
        cout << i+1 << "\tJudul: " << listBook[i].title << endl << "\tAuthor: " << listBook[i].author << endl << "\tQuantity: " << listBook[i].quantity << endl;
    }
}

// === Add data ke vector
void addData() {
    string title, author;
    int quantity;

    cout << "Enter new title: ";
    getline(cin, title);

    cout << "Enter author: ";
    getline(cin, author);

    cout << "Book quantity: ";
    cin >> quantity;
    cin.ignore();

    Book new_book = Book(title, author, quantity);
    listBook.push_back(new_book);
    cout << "Success to add new book!" << endl;

}

// === Update data ke vector
void updateData() {}

// === Delete data dari vector
void deleteUpdate() {}

int main() {
    // Menu 4
    // Condition utnuk menentukan fungsi yang akan dijalankan
    int menu;

    while (true)
    {
        cout << "Menu!\n1. View\n2. Add\n> ";
        cin >> menu;
        cin.ignore();

        if (menu == 1) {
            viewData();
        } else if (menu == 2) {
            addData();
        }
    }
}