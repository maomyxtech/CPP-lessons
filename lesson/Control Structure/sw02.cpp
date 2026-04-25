#include <iostream>
#include <string>
using namespace std;

int main() {
    int id, op;
    char gender;
    string name;

    while (true) {
        cout << "\n1. Input data" << endl;
        cout << "2. Display data" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter Option: ";
        cin >> op;

        switch (op) {
            case 1: {
                cout << "\n========== Input Data ==========" << endl;
                cout << "Enter ID: ";
                cin >> id;
                cin.ignore(); // Clear newline from buffer

                cout << "Enter name: ";
                getline(cin, name); // Allows full name with spaces

                cout << "Enter gender (M/F): ";
                cin >> gender;
                break;
            }
            case 2: {
                cout << "\n========== Display Data ==========" << endl;
                cout << "Your ID: " << id << endl;
                cout << "Your name: " << name << endl;
                cout << "Your gender: " << gender << endl;
                break;
            }
            case 3:
                cout << "Exiting program..." << endl;
                return 0;
            default:
                cout << "Invalid input!" << endl;
        }
    }
}