#include <iostream>
using namespace std;
int main() {
    int mat[3][3];
    bool isIdentity = true;

    cout << "Enter elements of 3x3 matrix:" << endl;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> mat[i][j];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (i == j && mat[i][j] != 1) isIdentity = false;
            if (i != j && mat[i][j] != 0) isIdentity = false;
        }
    }

    if (isIdentity)
        cout << "Yes, it is Identity" << endl;
    else
        cout << "No" << endl;

    return 0;
}
