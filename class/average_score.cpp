/*
1. Punya 5 variable untuk nyimpen nilai mata pelajaran
2. Punya 1 variable untuk menghitung niai rata-rata
3. Buat conditional untuk menentukan grade
4. Gradding:
    - < 50 : D
    - < 70 : C
    - < 85 : B
    - Sisanya A
*/
#include <iostream>

using namespace std;

int main() {
    int matematika, kimia, biologi, fisika, akuntansi;
    double average;

    cout << "Masukan nilai matematika: ";
    cin >> matematika;

    cout << "Masukan nilai kimia: ";
    cin >> kimia;

    cout << "Masukan nilai biologi: ";
    cin >> biologi;

    cout << "Masukan nilai fisika: ";
    cin >> fisika;

    cout << "Masukan nilai akuntansi: ";
    cin >> akuntansi; // Ngambil input dari user

    average = (matematika + kimia + biologi + fisika + akuntansi) / 5;

    cout << "Nilai rata-rata kamu: " << average << endl;
    if (average < 50) {
        cout << "Kamu dapat D!" << endl;
    } else if (average < 70) {
        cout << "Kamu dapat C!" << endl;
    } else if (average < 90) {
        cout << "Kamu dapat B!" << endl;
    } else {
        cout << "Kamu dapat A!" << endl;
    }

    return 0;
}