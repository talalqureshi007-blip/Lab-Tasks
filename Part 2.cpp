#include <iostream>
using namespace std;
struct student {
    int rollNo;
    char grade;
    float cgpa;
};
int main() {
    student s;
    cout << "Enter Roll Number: ";
    cin >> s.rollNo;
    cout << "Enter Grade: ";
    cin >> s.grade;
    cout << "Enter CGPA: ";
    cin >> s.cgpa;
    cout << " Student Details"<<endl;
    cout << "Roll No: " << s.rollNo << endl;
    cout << "Grade: " << s.grade << endl;
    cout<<"Cgpa"<<s.cgpa<<endl;
}
