#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60, 70};

    int N = sizeof(arr) / sizeof(arr[0]);

    cout << "Array size: " << N << endl;
    cout << "Array elements: ";
    for (int i = 0; i < N; i++)
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}
