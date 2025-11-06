#include <iostream>

using namespace std;

int main() {
    int randomFirstNumber, randomSecondNumber, randomOperator;
    char symbol;
    double result, answer;
    int stage = 1;
    int score = 0;
    string name;

    cout << "Enter your name: ";
    getline(cin, name);

    while (true)
    {
        system("cls");
        srand(time(0));
        randomFirstNumber = (rand() % 10) + 1;
        randomSecondNumber = (rand() % 10) + 1;
        randomOperator = (rand() % 4) + 1;

        if (randomOperator == 1) {
            symbol = '+';
            result = randomFirstNumber + randomSecondNumber;
        } else if (randomOperator == 2) {
            symbol = '-';
            result = randomFirstNumber - randomSecondNumber;
        } else if (randomOperator == 3) {
            symbol = 'x';
            result = randomFirstNumber * randomSecondNumber;
        } else {
            symbol = '/';
            result = (double) randomFirstNumber / (double) randomSecondNumber;
        }

        cout << result << endl;
        cout << "Current Stage: " << stage << endl;
        cout << randomFirstNumber << " " << symbol << " " << randomSecondNumber << " ? ";
        cin >> answer;
        cin.ignore();

        if (answer == result) {
            score += 10;
            stage += 1;
            system("cls");
            cout << "Congratulation you got 10 poin!\n...";
            cin.get();
        } else {
            system("cls");
            cout << "Sorry your answer is wrong!\n";
            cout << "Name\t: " << name << endl << "Score\t: " << score << endl;
            break;
        }

        if (stage == 11) {
            cout << "You have completed all stages!\n";
            cout << "Name\t: " << name << endl << "Score\t: " << score << endl;
            break;
        }

    }
    
    

    return 0;
}