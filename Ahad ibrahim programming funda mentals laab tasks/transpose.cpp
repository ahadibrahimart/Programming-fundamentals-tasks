#include <iostream>
using namespace std;
int main() {
    int oldMat[2][3], newMat[3][2];

    cout << "Enter elements of 2x3 matrix:" << endl;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 3; j++)
            cin >> oldMat[i][j];

    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 3; j++)
            newMat[j][i] = oldMat[i][j];

    cout << "Transposed 3x2 matrix:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++)
            cout << newMat[i][j] << " ";
        cout << endl;
    }

    return 0;
}
