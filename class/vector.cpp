#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

vector<string> todo_list;

bool display_todo() {
    if (todo_list.size() == 0) {
        return false;
    }

    for (int i = 0; i < todo_list.size(); i++) {
        cout << i + 1 << " | " << todo_list[i] << endl; 
    }

    return true;
}

void update_file() {
    ofstream file("list_todo.txt");
            
    for (int i = 0; i < todo_list.size(); i++) {
        file << todo_list[i] << endl;
    }

    file.close();
}

int main() {
    string todo, line; // untuk nyimpen data sementara
    int menu, index;

    // Baca file
    ifstream file("list_todo.txt");

    while (getline(file, line)) {
        todo_list.push_back(line);
    }

    file.close();

    while (true) {
        system("clear||cls");
        cout << "My Todo List!\n1. Add\n2. View\n3. Edit\n4. Delete\n5.exit\n> ";
        cin >> menu;
        cin.ignore();

        if (menu == 1) {
            cout << "Enter todo: ";
            getline(cin, todo);
            todo_list.push_back(todo);

            update_file();
            

            cout << "Success to add todo!" << endl;
            
        } else if (menu == 2) {
            if (!display_todo()) {
                cout << "Sorry data is empty!" << endl;
            }
        } else if (menu == 3) {
            if (display_todo()) {
                cout << "Select do want to edit: ";
                cin >> index;
                cin.ignore();

                cout << "Enter new todo: ";
                getline(cin, todo);

                todo_list[index-1] = todo;
                update_file();
                
                cout << "Success to edit activity!" << endl;
            } else {
                cout << "Sorry data is empty!" << endl;
            }
        } else if (menu == 4) {
            if (display_todo()) {
                cout << "Select do want to delete: ";
                cin >> index;
                cin.ignore();

                todo_list.erase(todo_list.begin() + (index-1));

                update_file();

                cout << "Success to delete activity!" << endl;
            } else {
                cout << "Sorry data is empty!" << endl;
            }
        }

        cout << "Enter to contine ...";
        cin.get();
    }


    

    return 0;
}