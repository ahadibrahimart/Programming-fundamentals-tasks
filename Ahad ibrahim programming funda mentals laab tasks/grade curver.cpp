#include <iostream>
using namespace std;

void addBonus(int marks[], int size) {
    for (int i = 0; i < size; i++)
        marks[i] += 5;
}

int main() {
    int marks[] = {60, 70, 55, 80, 45};
    int size = 5;

    cout << "Marks BEFORE bonus: ";
    for (int i = 0; i < size; i++)
        cout << marks[i] << " ";
    cout << endl;

    addBonus(marks, size);

    cout << "Marks AFTER bonus:  ";
    for (int i = 0; i < size; i++)
        cout << marks[i] << " ";
    cout << endl;

    return 0;
}
