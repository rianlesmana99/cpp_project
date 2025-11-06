#include <iostream>
#include <windows.h>

using namespace std;

int main() {
    int random, inputNumber;
    system("clear||cls");

    cout << "Selamat datang di game tebak angka!\n";
    cout << "Enter ...";
    cin.get();

    system("clear||cls");
    cout << "Kamu harus menebak angka yang di berikan secara acak!\n";
    cout << "Enter ...";
    cin.get();

    system("clear||cls");
    cout << "Range angka yang di acak mulai dari 1-100\nAyoo kita mulai..";
    cin.get();

    srand(time(0));
    random = (rand() % 100) + 1;

    while (true)
    {
        system("clear||cls");
        cout << random << endl;

        cout << "Tebak angka: ";
        cin >> inputNumber;
        cin.ignore();

        if (inputNumber == random) {
            cout << "Congratulation!\nKamu berhasil menebak angka dengan benar!\n";
            break;
        } else {
            cout << "Yaah, masih belum tepat!\nYuk coba lagi...";
            cin.get();
        }
    }
}