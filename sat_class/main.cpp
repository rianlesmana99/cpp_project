#include <iostream>

using namespace std;

int main() {
    /*
    int num = 10;

    if (num < 11)
    {
        cout << "Hello World" << endl;   
    }

    Logical Operator:
    && : jadi and
    || : jadi or
    
    
    */
    string username;
    string alfabet = "abcdefghijklmnopqrstuvwxyz";
    bool isAlfabet = false;

    cout << "Enter your username: ";
    getline(cin, username);

    for (int i = 0; i < username.size(); i++) {
        for (int j = 0; j < alfabet.size(); j++) {
            if (username[i] == alfabet[j]) {
                isAlfabet = true;
                break;
            }
        }

        isAlfabet = false;
    }

    if (!isAlfabet) {
        cout << "Usernama harus memiliki character alfabet" << endl;
        // fungsi register
    }

    if (username.size() < 5)
    {

    }


    return 0;
}
