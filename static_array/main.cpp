#include <iostream>

using namespace std;

int main() {
    int countNote;
    string note;

    while (true)
    {
        system("clear||cls");
        cout << "Ingin menambahkan berapa catatan: ";
        cin >> countNote;
        cin.ignore();

        string notes[countNote];

        for (int i = 0; i < countNote; i++) {
            system("clear||cls");
            for (int i = 1; i <= countNote; i++) {
                cout << i << ". " << notes[i-1] << endl;
            }

            cout << "Masukan catatan: ";
            getline(cin, note);
            notes[i] = note;
        }

        system("clear||cls");
        for (int i = 1; i <= countNote; i++) {
            cout << i << ". " << notes[i-1] << endl;
        }

        cout << "Enter ...";
        cin.get();
    }
    
    

    return 0;
}