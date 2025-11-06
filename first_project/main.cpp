#include <iostream>

using namespace std;

int main() {
    /*
    Conditional Statement:
    - if:
    - Keyword: if, else if, else
    - Syntax:
    Operator Perbandingan:
    < : kurang dari
    > : lebih dari
    <=, >=
    == : sama dengan
    != : tidak sama dengan

    Logical Operator:
    ! : not
    || : or -> salah satu nya true makan akan dianggap true;
    && : and -> harus dua duanya true baru dianggap true

    condition:
    1. boolean value
    2. perbandingan variable dengan data
    3. perbandingan data dengan data
    4. perbandingan variable dengan variable
    4. membandingkan perbandingan dengan perbandingan

    if (var == 1) {
        code ... # baru akan dijalankan jika condition bernilai true
    } else if (condition) {
        code ...
    } else if (condition) {
        code ..
    } else {
        code ...
    }


    - switch
    
    
    */

    int number, random;

    cout << "Enter the number: ";
    cin >> number;

    srand(time(0)); // seed
    random = (rand() % 3) + 1; // random angka dari 0-9

    switch (random) {
        case 1:
            cout << "Print ini satu!" << endl;
            break;
        case 2:
            cout << "Print ini dua!" << endl;
            break;
        default:
            cout << "Ini default nya" << endl;
            break;
    }

    // cout << random;

    // if ((number == 1) && random > 3) {
    //     cout << "Nilai kamu\nkurang bangak" << endl;
    // } else if (number == 5 && random < 5) {
    //     cout << "Nilai kamu sedikit lagi!" << endl;
    // } else {
    //     cout << "Hello" << endl;
    // }

    // if ((number < 10) && (number > 4)) {
    //     cout << "Nilainya kurang dari 10" << endl;
    // } else if (number < 30) {
    //     cout << "Nilainga kurang dari 30" << endl;
    // } else if (number < 40) {
    //     cout << "Nilainya kurang dari 40" << endl;
    // }  else {
    //     cout << "Nilai kamu sudah cukup!" << endl;
    // }

    return 0;
}