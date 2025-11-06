#include <iostream>

using namespace std;

int main() {
    float math, science, english, music, history;
    double average;

    cout << "Enter your math score: ";
    cin >> math;

    cout << "Enter you science score: ";
    cin >> science;

    cout << "Enter your english score: ";
    cin >> english;

    cout << "Enter you music score: ";
    cin >> music;

    cout << "Enter your history score: ";
    cin >> history;

    average = (math + science + english + music + history) / 5;

    cout << "Your average score is: " << average << endl;


    return 0;
}