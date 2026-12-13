#include <iostream>
using namespace std;

int main() {
    int choice;

    do {
        // Display Menu
        cout << "\n===== University Admission Eligibility Checker =====" << endl;
        cout << "1. Check admission for a student" << endl;
        cout << "2. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int matric, intermediate, entryTest;

            cout << "\n--- Enter Student Marks ---" << endl;
            cout << "Enter Matric marks (out of 1100): ";
            cin >> matric;

            cout << "Enter Intermediate marks (out of 1100): ";
            cin >> intermediate;

            cout << "Enter Entry Test marks (out of 100): ";
            cin >> entryTest;

            // Check eligibility
            if (matric >= 700 && intermediate >= 700 && entryTest >= 50) {
                if (entryTest >= 80) {
                    cout << "\nResult: Eligible (Merit)" << endl;
                } else {
                    cout << "\nResult: Eligible" << endl;
                }
            } else {
                cout << "\nResult: Not Eligible" << endl;
            }

        } else if (choice == 2) {
            cout << "\nExiting program. Goodbye!" << endl;

        } else {
            cout << "\nInvalid choice! Please enter 1 or 2." << endl;
        }

    } while (choice != 2);

    return 0;
}
