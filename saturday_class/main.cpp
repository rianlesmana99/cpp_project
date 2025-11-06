#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

/*



vector<string> namaVar; // pendefinisian variable
vector<string> namaVar = {"Dat1"};

namaVar.size() # otomatis menghitung jumlah datanya

.push_back() // menambahkan ke dalam vector di posisi paling akhir
namaVar.push_back(data) : note: 


.erase()
namaVar.erase(namaVar.begin() + index) // untuk menghapus data pada index tertentu
*/

int main() {
    int line;
    vector<string> list_product;
    vector<vector<vector<int>>> kumpulan_nilai;

    ifstream file_siswa("namSiswa.txt");

    while (file_siswa >> line) {
        
    }

    // string product;
    // int menu, index;

    // while (true) {
    //     system("clear||cls");
    //     for (int i = 0; i < list_product.size(); i++) {
    //         cout << i+1 << " | " << list_product[i] << endl;
    //     }

    //     cout << "1. Tambah data\n2. Hapus data\n> ";
    //     cin >> menu;
    //     cin.ignore();

    //     if (menu == 1) {
    //         cout << "masukan data baru: " << endl;
    //         getline(cin, product);

    //         list_product.push_back(product);
    //     } else if (menu == 2) {
    //         cout << "Pilih yang mau di hapus: ";
    //         cin >> index;
    //         cin.ignore();

    //         list_product.erase(list_product.begin() + index-1);
    //     }
        
    // }

    return 0;
}