#include <iostream>
using namespace std;
struct employee
{
    int id;
    float salary;
};
int main()
{
    employee e;
    cout << "Enter Employee ID: "<<endl;
    cin >> e.id;
    cout << "Enter Employee Salary: "<<endl;
    cin >> e.salary;
    e.salary = e.salary + (e.salary * 10 / 100);
    cout << "Employee ID: " << e.id<<endl;
    cout << "New Salary: " << e.salary<<endl;
    cout << "Size of Employee: " << sizeof(e) << " bytes"<<endl;
    return 0;
}
