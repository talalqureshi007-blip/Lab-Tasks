#include <iostream>
using namespace std;

struct Student {
    int rollNo;
    float cgpa;
};

int main() {
    Student s[5];

    for (int i = 0; i < 5; i++) {
        cout << "Enter Roll No and CGPA for Student " << i + 1 << ": ";
        cin >> s[i].rollNo >> s[i].cgpa;
    }

    cout << "Students with CGPA above 3.0:";
    for (int i = 0; i < 5; i++) {
        if (s[i].cgpa > 3.0) {
            cout << "Roll No: " << s[i].rollNo << ", CGPA: " << s[i].cgpa << endl;
        }
    }

    return 0;
}
