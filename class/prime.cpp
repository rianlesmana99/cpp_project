#include <iostream>

using namespace std;

int main() {
    /**
     * ==== For Loop
     * for (init; condition; expression) {
     *      code ...
     * }
     * 
     * continue
     * break
     * 
     * ==== Bilangan Prima
     * Tiapkali kita masukin angka programnya akan memeriksa apakah bilangan tersebut ganjil atau genap, kemudian dicek bilanganya termasuk bilangan prima atau bukan
     * 
     * int: input_angka
     * string: type_angka
     * bool: is_prime = true
     * 
     * 1. Minta input angka dari user -> di simpan ke variable input_angka
     * 2. Buat conditional untuk memeriksa ganjil/genap -> type_angka = "ganjil"/"genap"
     *  if (input_angka % 2) == 0:
     *      type_angka = "genap"
     * 3. Buat for loop untuk melakukan looping angka sebanyak jumlah angka yang dimasukan
     * note: i = 2; i < input_angka; i++
     * 4. Cek apakah bilangan yang diinput prima atau bukan
     *      if (input_angka % i) == 0:
     *          is_prime = false
     *          break
     * 
     * 5. diluar looping tinggal buat conditional berdasarkan variable is_prime
     *      if is_prime {
     *          cout << input_number << "adalah bilangan " << type_angka << " dan merupakan bilangan prima" << endl;
     * }
     * 
     * ===== do while
     * do {
     *  code yang akan di looping
     * } while (condition);
     * 
     */
    int input_angka = 0, option;
    bool is_prime = true;
    string type_angka;

    do {
        system("clear||cls");
        cout << "Masukan angka yang mau di cek: ";
        cin >> input_angka;

        if (input_angka % 2 == 0) {
            type_angka = "genap";
        } else {
            type_angka = "ganjil";
        }

        for (int i = 2; i < input_angka; i++) {
            if (input_angka == 2) {
                break;
            }

            if (input_angka % i == 0) {
                is_prime = false;
                break;
            }
        }

        if (is_prime) {
            cout << input_angka << " adalah bilangan " << type_angka << " dan merupakan bilangan prima" << endl;
        } else {
            cout << input_angka << " adalah bilangan " << type_angka << " dan bukan merupakan bilangan prima" << endl;
        }

        cout << "Mau coba lagi? (1. Ya / 2. No): ";
        cin >> option;

        if (option != 1) {
            break;
        }

    } while (true);

    // while (input_angka > 1) {
    //     cout << "Hello" << endl;
    // }

    return 0;
} 