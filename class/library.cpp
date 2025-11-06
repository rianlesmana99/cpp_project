/*
Library Management System!
Main Menu:
1. Tambah Buku
    - Judul : string -> dari input | getline
    - Penulis : string -> dari input | getline
    - Jumlah : int -> dari input | cin
    disimpan ke vector
2. Delete Buku
    - Funsi untuk menampilkan daftar judul buku + jumlah
    - pilih buku: int -> dari input  | cin
3. Pinjam Buku
    - Fungsi untuk menampilan daftar judul buku + jumlah
    - pilih buku yang akan dipinjam: int -> dari input | cin
    - jumlah buku yang dipinjam: int -> dari input | cin
    - nama yang minjem: string -> dari input | getline
4. Kembalikan Buku
    - Fungsi untuk menampilkan daftar peminjam buku
    - kembaliin buku

    ===================================================
    |               Final Project C++                 |
    ===================================================
    PROJECT: Restorant Service System

    1. Variable, Data, Input (cin + getline), & Output
    2. Control Flow (Conditional + looping)
    3. Harus menggunakan vector/array
    4. Function (void & non-void)

    ==================================================
    1. Order Food -> Nama Product, harga | menerima input untuk plilih menu makan, nama cust
    vector<string> customer_name;
    vector<int> order_food_name; // akan dijadikan sebagai acuan index nya
    vector<bool> order_status;

    if (food_name.size() == 0) {
        "Belum ada makanan yang tersedia"
        return 0
    }

    for (int i = 0; i < food_name.size(); i++) {
        .... Nampilin list dengan nomor aja
    }

    getline(cin, nama_customer);
    cin >> pilih_makanan;

    order_food_name.push_back(pilih_makanan);
    customer_name.push_back(nama_customer);
    order_status.push_back(false);


    2. Review Pesanan -> nama cust, pesanan, harga, status (selesai/belum)
        for (int i = 0; i < customer_name.size(); i++) {
            if (order_status[i]){
                cout << i+1 << customer_name[i] << "|" << food_name[order_food_name[i]-1] << "Status: Selesai" << endl;
            } else {
                cout << i+1 << customer_name[i] << "|" << food_name[order_food_name[i]-1] << "Status: Belum Selesai" << endl; 
            }
        }

        // Baru status ordernya di jadikan selesai

        cin >> pilih_order;
        order_status[pilih_order-1] = true;

        - update riwayat pesanan
        - exit

    3. Tambah Menu Makanan -> Menerima input nama product + harga yang akan di jual
    vector<string> food_name;
    vector<int> price;

    4. Hapus menu makanan



    DIKERJAKAN SENDIRI ...
    ==================================================

*/
#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<string> list_title, list_author;
vector<int> book_quantity;

vector<string> list_peminjam;
vector<int> book_borrowed, borrow_quantity;

int add_book() {
    string title, author;
    int quantity;

    cout << "Tambahkan judul buku: ";
    getline(cin, title);

    if (title == "" || title == "exit" || title == "0") {
        return 0;
    }

    cout << "Tambah penulis buku: ";
    getline(cin, author);

    cout << "Berapa banyak jumlah bukunya: ";
    cin >> quantity;
    cin.ignore();

    list_title.push_back(title);
    list_author.push_back(author);
    book_quantity.push_back(quantity);

    cout << "Buku berhasil ditambahkan!" << endl;
    return 1;
}

bool display_book() {
    if (list_title.size() == 0) {
        return false;
    }

    system("clear||cls");
    cout << "Daftar buku yang tersedia!\n" << endl;
    for (int i = 0; i < list_title.size(); i++) {
        cout << i + 1 << ". " << list_title[i] << " | Karya: " << list_author[i] << " | Tersedia: " << book_quantity[i] << endl;
    }

    return true;
}

int delete_book() {
    int index;

    if (!display_book()) {
        cout << "Belum ada buku yang di tambahkan!" << endl;
        return 0;
    }

    cout << "Pilih buku yang akan dihapus: ";
    cin >> index;
    cin.ignore();

    if (index > list_title.size() || index < 0) {
        cout << "Buku tidak ditemukan!" << endl;
        return 0;
    }

    if (index == 0) {
        cout << "Kembali ke menu utama!" << endl;
        return 0;
    }

    list_title.erase(list_title.begin() + (index-1));
    list_author.erase(list_author.begin() + (index-1));
    book_quantity.erase(book_quantity.begin() + (index-1));

    cout << "Buku berhasil dihapus!" << endl;
    return 1;
}

int borrow_book() {
    int index, quantity;
    string name;

    if (!display_book()) {
        cout << "Belum ada buku yang di tambahkan!" << endl;
        return 0;
    }

    cout << "Pilih buku yang akan dipinjam: ";
    cin >> index;
    // Waktu fungsinya digunakan di while
    // ketika di bawah cin ada getline
    if (index == 0) {

    }

    if (index > list_title.size() || index < 1) {
        cout << "Buku tidak ditemukan!" << endl;
        return 0;
    }

    cout << "Berapa banyak buku yang akan dipinjam: ";
    cin >> quantity;
    cin.ignore();

    if (book_quantity[index - 1] < quantity) {
        cout << "Jumlah buku yang tersedia tidak cukup!" << endl;
        return 0;
    }

    cout << "Nama peminjam buku: ";
    getline(cin, name);

    list_peminjam.push_back(name);
    book_borrowed.push_back(index);
    borrow_quantity.push_back(quantity);

    book_quantity[index-1] -= quantity;
    cout << "Berhasil meminjam buku!" << endl;

    return 1;
}

int return_book() {
    int opsi;

    if (list_peminjam.size() == 0) {
        cout << "Belum ada riwayat peminjaman buku!" << endl;
        return 0;
    }

    system("clear||cls");
    cout << "Daftar Peminjam buku!\n" << endl;
    for (int i = 0; i < list_peminjam.size(); i++) {
        cout << i + 1 << ". " << list_peminjam[i] << " | Judul: " << list_title[book_borrowed[i] - 1] << " | Jumlah: " << borrow_quantity[i] << endl;
    }
    /*
    1. Pilih siapa yang ingin mengembalikan buku dari data yang udah ada
    2. Proses pengembalian (menghapus daftar peminjam)
    
    */

    cout << "Pilih yang akan diproses: ";
    cin >> opsi;
    cin.ignore();

    // Cari jumlah buku dari judul yang di pinjam
    book_quantity[book_borrowed[opsi-1]-1] += borrow_quantity[opsi-1]; 

    book_borrowed.erase(book_borrowed.begin() + (opsi-1));
    borrow_quantity.erase(borrow_quantity.begin() + (opsi-1));
    list_peminjam.erase(list_peminjam.begin() + (opsi-1));

    cout << "Berhasil mengambalikan buku!" << endl;

    return 1;
}

/*
-----------------------------------------
List Buku Tersedia
1. Judul: ... | Penulis: ... | Tersedia: ...

-----------------------------------------
List Peminjam Aktif
1. Nama ... | Judul: ... | Tersedia: ....

*/

int main() {
    int menu;

    while (true)
    {
        system("clear||cls");
        cout << "Welcome to our library!" << endl;
        cout << "1. Tambah Buku\n2. Delete Buku\n3. Pinjam Buku\n4. Kembalikan Buku\n5. Exit\n> ";
        cin >> menu;
        cin.ignore();

        if (menu == 1) {
            add_book();
        } else if (menu == 2) {
            delete_book();
        } else if (menu == 3) {
            borrow_book();
        } else if (menu == 4) {
            return_book();
        } else if (menu == 5) {
            break;
        } else {
            cout << "Menu tidak ditemukan!" << endl;
        }

        cout << "Enter to continue ...";
        cin.get();
    }

    return 0;
}




