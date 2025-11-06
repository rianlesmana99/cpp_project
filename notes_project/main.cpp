#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

// Global vector
vector<string> listNotes;

void add_notes() {
    string notes, date;

    cout << "Masukan tanggal hari ini (dd-mm-yyyy): ";
    cin >> date;
    cin.ignore();

    cout << "Masukan catatan hari ini: ";
    getline(cin, notes);

    ofstream file(date + ".txt");
    file << notes;
    file.close();

    cout << "Success to add new note!" << endl;
}

int main() {
    int menu;

    while (true) {
        system("cls");
        cout << "Welcome to notes project" << endl;
        cout << "1. View Note" << endl;
        cout << "2. Add Note" << endl;
        cout << "3. Update Note" << endl;
        cout << "4. Delete Note" << endl;
        cout << "Plese choose one: ";
        cin >> menu;
        cin.ignore();

        if (menu == 1) {
            cout << "View" << endl;
        } else if (menu == 2) {
            add_notes();
        } else if (menu == 3) {

        } else {

        }

        cin.get();
    }


    return 0;
}