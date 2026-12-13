#include <iostream>
using namespace std;

int main() {
    double prices[] = {10.5, 20.0, 5.5};
    double sum = 0;

    for (double p :prices)
	
        sum += p;
    cout << "Total sum of prices: " << sum << endl;

    return 0;
}
