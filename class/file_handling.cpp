#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main() {

    // ofstream
    /*

    // akan menghasilkan file dengan nama namaFile.txt
    ofsream namaVar("namafile.txt");
    
    namaVar << "Data baru" << endl;
    
    namaVar.close();

    ifstream namaVar("namaFile.txt");


    namaVar.close();
    */

    // ofstream file("list_data.txt");

    // file << "Ini data yang baru!" << endl;

    // file.close();

    string line;
    vector<string> list_data;

    ifstream file("list_data.txt");

    while (getline(file, line)) {
        list_data.push_back(line);
    }

    file.close();


    return 0;
}