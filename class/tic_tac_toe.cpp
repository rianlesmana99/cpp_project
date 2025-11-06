#include <iostream>
#include <windows.h>

using namespace std;

string row_1[3] = {"_", "_", "_"};
string row_2[3] = {"_", "_", "_"};
string row_3[3] = {"_", "_", "_"};

// for (int i = 0; i < 3; i++) {
//     cout << i+1 << "[ " << row_1[i] << " ] ";
// }
// cout << endl;
// for (int i = 0; i < 3; i++) {
//     cout << i+1 << "[ " << row_2[i] << " ] ";
// }
// cout << endl;
// for (int i = 0; i < 3; i++) {
//     cout << i+1 << "[ " << row_3[i] << " ] ";
// }
// cout << endl;









void displayMap() {
    for (int i = 0; i < 3; i++) {
        cout << i+1 << "[ " << row_1[i] << " ] ";
    }
    cout << endl;
    for (int i = 0; i < 3; i++) {
        cout << i+4 << "[ " << row_2[i] << " ] ";
    }
    cout << endl;
    for (int i = 0; i < 3; i++) {
        cout << i+7 << "[ " << row_3[i] << " ] ";
    }
    cout << endl;
}

bool symbolGame(int input, bool turn) {
    string symbol = turn ? "O" : "X";

    if (input < 0 && input > 9) {
        cout << "Pilih angka yang sesuai! (1 - 9)" << endl;
        return false;
    }

    if (input == 1 && row_1[0] == "_") {
        row_1[0] = symbol;
    } else if (input == 2 && row_1[1] == "_") {
        row_1[1] = symbol;
    } else if (input == 3 && row_1[2] == "_") {
        row_1[2] = symbol;
    } else if (input == 4 && row_2[0] == "_") {
        row_2[0] = symbol;
    } else if (input == 5 && row_2[1] == "_") {
        row_2[1] = symbol;
    } else if (input == 6 && row_2[2] == "_") {
        row_2[2] = symbol;
    } else if (input == 7 && row_3[0] == "_") {
        row_3[0] = symbol;
    } else if (input == 8 && row_3[1] == "_") {
        row_3[1] = symbol;
    } else if (input == 9 && row_3[2] == "_") {
        row_3[2] = symbol;
    } else {
        cout << "Pilih kotak yang masih kosong!" << endl;
        return false;
    }

    return true;
}

int checkWin(bool turn) {
    int result = turn ? 1 : 2;

    if (row_1[0] == row_1[1] && row_1[0] == row_1[2] && row_1[2] != "_") {
        return result;
    } else if (row_2[0] == row_2[1] && row_2[0] == row_2[2] && row_2[2] != "_") {
        return result;
    } else if (row_3[0] == row_3[1] && row_3[0] == row_3[2] && row_3[2] != "_") {
        return result;
    } else if (row_1[0] == row_2[0] && row_1[0] == row_3[0] && row_3[0] != "_") {
        return result;
    } else if (row_1[1] == row_2[1] && row_1[1] == row_3[1] && row_3[1] != "_") {
        return result;
    } else if (row_1[2] == row_2[2] && row_1[2] == row_3[2] && row_3[2] != "_") {
        return result;
    } else if (row_1[0] == row_2[1] && row_1[0] == row_3[2] && row_3[2] != "_") {
        return result;
    } else if (row_1[2] == row_2[1] && row_1[2] == row_3[0] && row_3[0] != "_") {
        return result;
    } else {
        return 0;
    }
}

int main() {
    bool turn = true;
    int count = 1;

    while (true)
    {
        int input_player, input_computer;

        displayMap();

        if (turn) {
            cout << "Pilih angka (1-9): ";
            cin >> input_player;
            
            if (!symbolGame(input_player, turn)) {
                continue;
            }
            
        } else {
            srand(time(0));
            input_computer = (rand() % 9) + 1 ;
            
            if(!symbolGame(input_computer, turn)) {
                continue;
            };
                
            cout << "Loading ..." << endl;
            Sleep(1000);
        }

        if (checkWin(turn) == 1) {
            displayMap();
            cout << "Kamu menang!" << endl;
            break;
        }
        
        if (checkWin(turn) == 2) {
            displayMap();
            cout << "Kamu kalah!" << endl;
            break;
        }

        if (count > 8) {
            cout << "Draw game!" << endl;
            break;
        }

        turn = !turn;
        count++;
    }
    
    return 0;
}