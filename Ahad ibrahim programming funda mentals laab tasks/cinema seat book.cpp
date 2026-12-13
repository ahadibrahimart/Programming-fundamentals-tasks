#include <iostream>
using namespace std;
int main() {
    int seats[5][5] = {0};
    int row, col;

    while (true) {
        cout << "Enter row and seat number (-1 to quit): ";
        cin >> row;
        if (row == -1) break;
        cin >> col;

        if (row < 0 || row > 4 || col < 0 || col > 4) {
            cout << "Invalid seat!" << endl;
        } else if (seats[row][col] == 0) {
            seats[row][col] = 1;
            cout << "Success! Seat booked." << endl;
        } else {
            cout << "Sorry, already booked!" << endl;
        }
    }

    return 0;
}
