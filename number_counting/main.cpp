#include <iostream>

using namespace std;

int main() {
    int inputNumber, option, tryOrNo;

    while (true)
    {
        system("clear");
        cout << "Selamat datang di dunia angka!\nIngin menyebutkan angka apa?\n1. Ganjil\n2. Genap\n> ";
        cin >> option;

        cout << "Masukan angka: ";
        cin >> inputNumber;

        if (option == 1) {
            for (int i = 1; i <= inputNumber; i += 2) {
                cout << i << endl;
            }
        } else {
            for (int i = 0; i <= inputNumber; i += 2) {
                cout << i << endl;
            }
        }

        cout << "Mau coba lagi?\n1. Ya\n2. Tidak\n> ";
        cin >> tryOrNo;

        if (tryOrNo != 1) {
            cout << "Terima kasih sudah mencoba!\n";
            break;
        }
    }
    

    return 0;
}