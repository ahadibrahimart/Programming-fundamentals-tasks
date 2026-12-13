#include <iostream>
using namespace std;

int main() {
    int matric, intermediate, entryTest;
    
    cout << "Enter Matric marks (out of 1100): ";
    cin >> matric;
    
    cout << "Enter Intermediate marks (out of 1100): ";
    cin >> intermediate;
    
    cout << "Enter Entry Test marks (out of 100): ";
    cin >> entryTest;
    
    if (matric >= 700 && intermediate >= 700 && entryTest >= 50) {
        if (entryTest >= 80) {
            cout << "Result: Eligible (Merit)" << endl;
        } else {
            cout << "Result: Eligible" << endl;
        }
    } else {
        cout << "Result: Not Eligible" << endl;
    }
    
    return 0;
}
