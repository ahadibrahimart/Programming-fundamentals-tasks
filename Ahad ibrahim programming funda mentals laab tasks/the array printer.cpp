#include <iostream>
using namespace std;
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int arr1[] = {1, 2, 3};
    int arr2[] = {10, 20, 30, 40, 50};

    cout << "Array 1: ";
    printArray(arr1, 3);

    cout << "Array 2: ";
    printArray(arr2, 5);

    return 0;
}
