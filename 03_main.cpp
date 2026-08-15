#include <iostream>
#include "student.h"
using namespace std;

void displayMenu() {
    cout << "\n======================================" << endl;
    cout << "    Student Management System v1.0    " << endl;
    cout << "======================================" << endl;
    cout << "1. Add Student" << endl;
    cout << "2. Display All Students" << endl;
    cout << "3. Search Student (by Roll No)" << endl;
    cout << "4. Update Student" << endl;
    cout << "5. Delete Student" << endl;
    cout << "6. Show Grade Report" << endl;
    cout << "7. Exit" << endl;
    cout << "======================================" << endl;
    cout << "Enter your choice: ";
}

int main() {
    int choice;

    do {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\n[ADD STUDENT] - Coming in Phase 2!" << endl;
                break;
            case 2:
                cout << "\n[DISPLAY ALL] - Coming in Phase 2!" << endl;
                break;
            case 3:
                cout << "\n[SEARCH] - Coming in Phase 3!" << endl;
                break;
            case 4:
                cout << "\n[UPDATE] - Coming in Phase 4!" << endl;
                break;
            case 5:
                cout << "\n[DELETE] - Coming in Phase 4!" << endl;
                break;
            case 6:
                cout << "\n[GRADE REPORT] - Coming in Phase 5!" << endl;
                break;
            case 7:
                cout << "\nExiting... Goodbye! 👋" << endl;
                break;
            default:
                cout << "\nInvalid choice! Try again." << endl;
        }

    } while (choice != 7);

    return 0;
}