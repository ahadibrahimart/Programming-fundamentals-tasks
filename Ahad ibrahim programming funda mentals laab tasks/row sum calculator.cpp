#include <iostream>
using namespace std;
int main() {
    int mat[3][3] = {
        {3, 7, 7},
        {2, 9, 10},
        {1, 5, 6}
    };

    for (int i = 0; i < 3; i++) {
        int sum = 0;
        for (int j = 0; j < 3; j++)
            sum += mat[i][j];
        cout << "Row " << i << " Sum: " << sum << endl;
    }

    return 0;
}
