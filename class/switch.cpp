#include <iostream>

using namespace std;

int main() {
    /*
        switch (variable) {
            case value:
                code ...
                break;
            case value:
                code ...
                break;
            default:
                code ...
                break
        }
    */
    // int number;

    // cout << "Enter a number (1, 2, 3): ";
    // cin >> number;

    // switch (number) {
    //     case 1:
    //         cout << "Ini adalah satu" << endl;
    //         break;
    //     case 2:
    //         cout << "Ini adalah dua" << endl;
    //         break;
    //     case 3:
    //         cout << "Ini adalah tiga" << endl;
    //         break;
    //     default:
    //         cout << "Invalid number" << endl;
    //         break;
    // }

    // cout << "Hari ini hari selasa!" << endl;
    // double num1, num2;
    // char operation; // String pake petik "" | char pake petik ''

    // system("cls");
    // cout << "Enter first number: ";
    // cin >> num1;

    // cout << "Enter second number: ";
    // cin >> num2;

    // cout << "Enter operation (+, -, x, /): ";
    // cin >> operation;

    // switch (operation) {
    //     case '+':
    //         cout << "Addition: " << endl << num1 << " + " << num2 << " = "  << num1 + num2 << endl;
    //         break;
    //     case '-':
    //         cout << "Substraction: " << endl << num1 << " - " << num2 << " = "  << num1 - num2 << endl;
    //         break;
    //     case 'x':
    //         cout << "Multiplication: " << endl << num1 << " x " << num2 << " = "  << num1 * num2 << endl;
    //         break;
    //     case '/':
    //         cout << "Division: " << endl << num1 << " / " << num2 << " = "  << num1 / num2 << endl;
    //         break;
    //     default:
    //         cout << "Invalid operation!" << endl;
    //         break;
    // }

    /*
    ==== RPS : 
    variable: input_player, computer, result, player, comp
    1. cin untuk input dari player (1, 2, 3)
    2. random number untuk computer
    3. conditional statement
        switch (input_player) {
            case 1:
                player = "Rock";
                break
        }

        switch (computer) {
            case 1:
                comp = "Rock";
                break
        }

        if (input_player == 1 and computer == 2)
            result = "win!"
    
        cout << "The result it's you " << result << endl;
        cout << "Player: " << player << endl;
        cout << "Computer: " << comp << endl;
    
        ==== Looping
        1. while loop

        while (condition) {
            code ..
        }



        2. for loop
        3. do while loop


    */
    // int num = 0;

    // while (num < 10)
    // {
    //     cout << "Helo" << endl;
    //     num++;
    // }
    

    int input_player, rand_comp, player_score = 0, comp_score = 0;
    string result, player, comp;

    while (player_score < 5 && comp_score < 5) {
        system("cls");
        cout << "Welcome to our RPS Game!" << endl;
        cout << "Player score: " << player_score << endl;
        cout << "Computer score: " << comp_score << endl;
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
                break;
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
            player_score++;
        } else if (input_player ==  rand_comp) {
            result = "draw game!";
        } else {
            result = "You lose!";
            comp_score++;
        }

        system("clear||cls");
        cout << "You chose\t: " << player << endl;
        cout << "Computer choose\t: " << comp << endl;
        cout << "The result it's " << result << "...";
        cin.get();
    }

    system("clear||cls");
    cout << "Final Score!\nYour Score\t: " << player_score << endl << "Computer Score\t: " << comp_score << endl;

    return 0;
}