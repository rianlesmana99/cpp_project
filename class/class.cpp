#include <iostream>
#include <vector>

using namespace std;

// class Fruit {
//     // Encapsulation
//     public: // public, private
//         string name;
//         int price;
    
//     public:
//         Fruit(string name, int price) {
//             this->name = name;
//             this->price = price;
//         }

//         void display_info() {
//             cout << "Name: " << name << endl;
//             cout << "Price: " << price << endl;
//         }
// };

class Mapel {
    public:
        string nama_mapel;
        int nilai_ulangan, nilai_uts, nilai_uas;

        Mapel(string nama_mapel, int nilai_ulangan, int nilai_uts, int nilai_uas) {
            this->nama_mapel = nama_mapel;
            this->nilai_ulangan = nilai_ulangan;
            this->nilai_uts = nilai_uts;
            this->nilai_uas = nilai_uas;
        }
};

class Student {
    public:
        string name;
        vector<Mapel> daftar_nilai;

        Student(string name) {
            this->name = name;
        }

        string show_mapel() {
            if (daftar_nilai.size() == 0) {
                return "ga ada";
            }

            for (Mapel m : this->daftar_nilai) {
                cout << "Nama mapel: " << m.nama_mapel << endl;
                cout << "UTS: " << m.nilai_uts << endl;
            }

            return "ada";
        }

};

class SchoolSystem {
    private:
        vector<Student> list_student;

    public:
        void dislay_sudent() {
            for (Student s : list_student) {
                cout << "Name: " << s.name << endl;
                if (s.show_mapel() == "ga ada") {
                    cout << "Data kosong!" << endl;
                }

                for (Mapel m: s.daftar_nilai) {
                    if (m.nama_mapel == "Biologi") {
                        cout << m.nilai_uas << endl;
                    }
                }
            }
        }

        void display_nilai() {
            for (Student s : list_student) {
                for (Mapel m: s.daftar_nilai) {
                    if (m.nama_mapel == "Biologi") {
                        cout << m.nilai_uas << endl;
                    }
                }
            }

        }
};


int main() {
    int menu;

    SchoolSystem s;

    s.dislay_sudent();

    
    return 0;
}