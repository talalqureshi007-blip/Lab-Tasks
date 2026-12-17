#include <iostream>
#include <string>
using namespace std;

struct employee {
    int id;
    string name;
    float salary;
};

int main() {
    employee emp;

    cout << "Enter Employee ID: ";
    cin >> emp.id;
    cout << "Enter Employee Name: ";
    cin >> emp.name;
    cout << "Enter Current Salary: ";
    cin >> emp.salary;

    emp.salary = emp.salary + (emp.salary * 0.10);

    cout << "\nNew Salary (after 10% increase): " << emp.salary << endl;
    cout << "Size of employee structure: " << sizeof(employee) << " bytes" << endl;

    return 0;
}
