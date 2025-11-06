#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <limits>


/*
[
    [
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
    ],
    [
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
    ],
    [
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
    ],
    [
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
        ["O", "O", "O", "O", "O", "O"],
    ],
    
]


*/

using namespace std;

// string title;

class Book {
    public:
        string title, author; 
        int quantity, price;

        Book (string title, string author, int quantity, int price) {
            this->title = title;
            this->author = author;
            this-> quantity = quantity;
            this->price = price;
        }
};

class Library {
    private: // Hanya bisa diakses dari dalam class itu sendiri | encapsulation
        vector<Book> listBook;
    // Protected : hanya bisa diakses dari dalam class dan iheritance
    public: // Semua bisa aksesx
        void viewdata() {
            cout << "Book List" << endl;
            for (int i = 0; i < listBook.size();i++) {
                cout << i+1 << "\tTitle: " << listBook[i].title << endl << "\tAuthor: " << listBook[i].author << endl << "\tQuantity: " << listBook[i].quantity << "\tPrice: " << listBook[i].price << endl;
            }
        }

        void adddata() {
            string title, author;
            int quantity, price;

            cout << "Enter new title: ";
            getline(cin, title);

            cout << "Enter author: ";
            getline(cin, author);

            cout << "Book quantity: ";
            cin >> quantity;

            cout << "Price: ";
            cin >> price;
            cin.ignore();

            Book new_book = Book(title, author, quantity, price);
            listBook.push_back(new_book);
            cout << "Succesfully added new book!" << endl;
        }

        void updatedata() {
            int bookQuantity, option;
            string new_book;
                for (int i = 0; i < listBook.size(); i++) {
                cout << i+1 << ". " << "Title: " << listBook[i].title << endl;
                cout << "Author: " << listBook[i].author << endl;
                cout << "Quantity: " << listBook[i].quantity << endl;
            }

            cout << "Which data do you want to rewrite: ";
            cin >> option;
            cout << "Please enter the new data: ";
            cin >> bookQuantity;
            cin.ignore();
            listBook[option-1].quantity = bookQuantity;
            cout << "Data Updated" << endl;
        }

        void deletedata() {
            int option;
            string deleted_book;
                for (int i = 0; i < listBook.size(); i++) {
                cout << i+1 << ". " << "Title: " << listBook[i].title << endl;
                cout << "Author: " << listBook[i].author << endl;
                cout << "Quantity: " << listBook[i].quantity << endl;
            }

            cout << "Which data do you want to delete: ";
            cin >> option;
            listBook.erase(listBook.begin() + (option-1));
            cout << "Success to delete data" << endl;
        }

        void store() {
            int menu, option, quantity, cart_option, total = 0; 
            char confirm;
            vector<Book> cart_list;
            vector<int> cart_quantity;

            while (true) {
                cout << "Book Store!\n1. Shop\n2. Cart\n3. Back to main menu\n> ";
                cin >> menu;
                cin.ignore();

                if (menu==1) {
                    for (int i = 0; i < listBook.size(); i++) {
                        cout << i+1 << "\tTitle: " << listBook[i].title << endl;
                        cout << "\tAuthor: " << listBook[i].author << endl;
                        cout << "\tQuantity" << listBook[i].quantity << endl;
                        cout << "\tPrice: " << listBook[i].price << endl;
                    }
                    cout << "Please choose a book: ";
                    cin >> option;

                    if (option > listBook.size()) {
                        cout << "Invalid option, please try again!" << endl;
                        continue;
                    }

                    cout << "Quantity: ";
                    cin >> quantity;

                    if (quantity > listBook[option-1].quantity) {
                        cout << "Sorry, invalid number of books" << endl;
                        continue;
                    }

                    cout << "Add to cart: ";
                    cin>> confirm;
                    cin.ignore();
                    if (confirm == 'y') {
                        cart_list.push_back(listBook[option-1]);
                        cart_quantity.push_back(quantity);
                    }
                    } else if (menu==2) {
                        for (int i = 0; i < cart_list.size(); i++) {
                            cout << i+1 << ". " << cart_list[i].title << "|" << cart_quantity[i] << " | " << cart_list[i].price * cart_quantity[i] << endl;
                            total += cart_list[i].price * cart_quantity[i];
                        }
                        cout << "Option:\n1. Pay\n2. Calcel\nYour choice: ";
                        cin >> cart_option;
                        cin.ignore();

                        if (cart_option == 1) {
                            for (int i = 0; i < listBook.size(); i++) {
                                for (int j = 0; j < cart_list.size(); j++) {
                                    if (listBook[i].title == cart_list[j].title) {
                                        listBook[i].quantity -= cart_quantity[j];
                                    }
                                }
                            }
                            cout << "Checkout success!" << endl;

                            ofstream file("invoice.txt");
                            file << "==============================" << endl << "Your invoice" << endl << "==============================" << endl;
                            for (int i = 0; i < listBook.size(); i++) {
                                for (int j = 0; j < cart_list.size(); j++) {
                                    if (listBook[i].title == cart_list[j].title) {
                                        file << cart_list[j].title << "\t " << cart_quantity[j] << "\t" << cart_list[j].price * cart_quantity[j] << endl;
                                    }
                                }
                            }
                            file << "==============================" << endl << "Total : \t" << total << endl;
                            file.close();

                            cart_list.clear();
                            cart_quantity.clear();
                        } else {
                            cart_list.clear();
                            cart_quantity.clear();
                            cout << "Checkout canceled!" << endl;
                            // continue;
                        }

                } else if (menu == 3) {
                    cout << "See you next time!" << endl;
                    break;
                }
            }
        }

};

int main() {
    int menu;

    Library myLibrary;

    while (true) {
        try {
            cout << "Welcome, what do you want to do?\n1. View Data\n2. Add data\n";
            cout << "3. Update data\n";
            cout << "4. Delete data\n";
            cout << "5. Book Store\n";
            cout << "Please pick one: ";
            cin >> menu;
            if (cin.fill()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            } else {
                cin.ignore();
            }

            if (menu == 1) {
                myLibrary.viewdata();
            } else if (menu == 2) {
                myLibrary.adddata();
            } else if (menu == 3) {
                myLibrary.updatedata();
            } else if (menu == 4) {
                myLibrary.deletedata();
            } else if (menu == 5) {
                myLibrary.store();
            }
        } catch (const string x) {
            cout << "Error: " << x << endl;
        }
    
}
return 0;
}

