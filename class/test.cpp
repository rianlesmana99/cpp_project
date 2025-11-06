#include <iostream>

using namespace std;

int main() {
    string list_note[11] = {"", "", "", "", "", "", "", "", "", "", ""};
    int index;

    // Update data ke 10 di list note
    cout << "Pilih data yang mau di perbarui: ";
    cin >> index;
    cin.ignore();

    cout << "Masukan data baru: ";
    getline(cin, list_note[index-1]);

    for (int i = 0; i < 11; i++) {
        cout << i+1 << list_note[i] << endl;
    }


    return 0;
}