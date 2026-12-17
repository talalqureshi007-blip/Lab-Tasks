#include <iostream>
using namespace std;

struct Employee {
    int id;
    string name;
    float salary;
};

int main() {
    Employee emp[3];

    for (int i = 0; i < 3; i++) {
        cout << "Enter ID, Name, and Salary for Employee " << i + 1 << ": ";
        cin >> emp[i].id >> emp[i].name >> emp[i].salary;
    }

    int maxIndex = 0;
    for (int i = 1; i < 3; i++) {
        if (emp[i].salary > emp[maxIndex].salary) {
            maxIndex = i;
        }
    }

    cout << "\nEmployee with the highest salary:\n";
    cout << "ID: " << emp[maxIndex].id << endl;
    cout << "Name: " << emp[maxIndex].name << endl;
    cout << "Salary: " << emp[maxIndex].salary << endl;

    return 0;
}
