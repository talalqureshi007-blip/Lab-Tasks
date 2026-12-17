#include <iostream>
using namespace std;

int calculateBill(int units) {
    if (units <= 100) {
        return units * 10;
    } else {
        return (100 * 10) + ((units - 100) * 15);
    }
}

int main() {
    int units;
    cin >> units;
    cout << "Rs. " << calculateBill(units) << endl;
    return 0;
}
