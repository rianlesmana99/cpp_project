#include <iostream>
#include <windows.h>
#include <fstream>

using namespace std;

int score = 0;
string name;

void view_data() {
    string data;

    ifstream file("hightscore.txt");
    while (getline(file, data))
    {
       cout << data << endl;
    }

    file.close();

}

void add_data() {

    ofstream file("hightscore.txt");
    file << "Hight Score:" << endl;
    file << name << " :" << score << endl;

    file.close();
}

int main() {
    int random, inputNumber;
    system("clear");

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Selamat datang di game tebak angka!\n";
    cout << "Enter ...";
    cin.get();

    system("clear");
    cout << "Kamu harus menebak angka yang di berikan secara acak!\n";
    cout << "Enter ...";
    cin.get();

    system("clear");
    cout << "Range angka yang di acak mulai dari 1-100\nAyoo kita mulai..";
    cin.get();

    srand(time(0));
    random = (rand() % 100) + 1;

    while (true)
    {
        system("clear");
        cout << random << endl;
        view_data();

        cout << "Tebak angka: ";
        cin >> inputNumber;
        cin.ignore();

        if (inputNumber == random) {
            cout << "Congratulation!\nKamu berhasil menebak angka dengan benar!\n";
            score += 10;
            add_data();
        } else {
            cout << "Yaah, masih belum tepat!\nYuk coba lagi...";
            break;
        }
    }
}