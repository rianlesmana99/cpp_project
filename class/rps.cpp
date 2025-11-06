#include <iostream>

using namespace std;

int main() {
    int input_player, rand_comp;
    string result, player, comp;

    while (true) {
        system("cls");
        cout << "Welcome to our RPS Game!" << endl;
        cout << "Let's play now!\n\n1. Rock\n2. Paper\n3. Scissor\n> ";
        cin >> input_player;
        cin.ignore();

        srand(time(0));
        rand_comp = (rand() % 3) + 1;

        switch (input_player) {
            case 1:
                player = "Rock";
                break;
            case 2:
                player = "Paper";
                break;
            case 3:
                player = "Scissors";
                break;
            default:
                cout << "Please select the valid option...";
                cin.get();
                continue;
        }

        switch (rand_comp) {
            case 1:
                comp = "Rock";
                break;
            case 2:
                comp = "Paper";
                break;
            default:
                comp = "Scissors";
                break;
        }

        // Check Win!
        if ((input_player == 1 && rand_comp == 3) || (input_player == 2 && rand_comp == 1) || (input_player == 3 && rand_comp == 2)) {
            result = "You win!";
        } else if (input_player ==  rand_comp) {
            result = "draw game!";
        } else {
            result = "You lose!";
        }

        system("cls");
        cout << "You chose\t: " << player << endl;
        cout << "Computer choose\t: " << comp << endl;
        cout << "The result it's " << result << "...";
        cin.get();
    }

    return 0;
}