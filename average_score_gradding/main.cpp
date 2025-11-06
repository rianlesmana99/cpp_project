#include <iostream>
#include <string>

using namespace std;

int main() {
    int math, indo, english, science, chemistry, bio;
    double average;
    string name;
    char grade;

    cout << "Welcome to our school!\nPlease enter your name first: ";
    getline(cin, name);

    cout << "Please enter your math score: ";
    cin >> math;

    cout << "Please enter your Indonesian score: ";
    cin >> indo;

    cout << "Please enter your english score: ";
    cin >> english;

    cout << "Please enter your science score: ";
    cin >> science;

    cout << "Please enter your chemistry score: ";
    cin >> chemistry;

    cout << "Please enter your biology score: ";
    cin >> bio;

    average = (math+indo+english+science+chemistry+bio) / 6;

    if (average < 60) {
        grade = 'D';
    } else if (average < 70) {
        grade = 'C';
    } else if (average < 80) {
        grade = 'B';
    } else {
        grade = 'A';
    }

    cout << "Hello, " << name << "\nYour average score is " << average << " and you have a " << grade << " grade!" << endl;

    return 0;
}