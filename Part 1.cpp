#include <iostream>
#include <string>
using namespace std;

int main() {
    int ids[3];
    string names[3];
    float salaries[3];

    for (int i = 0; i < 3; i++) {
        cout << "Enter ID, Name, and Salary for Employee " << i + 1 << ": ";
        cin >> ids[i] >> names[i] >> salaries[i];
    }

    int maxIndex = 0;
    for (int i = 1; i < 3; i++) {
        if (salaries[i] > salaries[maxIndex]) {
            maxIndex = i;
        }
    }

    cout << "Employee with the highest salary:";
    cout << "ID: " << ids[maxIndex] << endl;
    cout << "Name: " << names[maxIndex] << endl;
    cout << "Salary: " << salaries[maxIndex] << endl;

    return 0;
}
