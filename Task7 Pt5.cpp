#include <iostream>
using namespace std;

char calculateGrade(int marks) {
    if (marks >= 80) {
        return 'A';
    } else if (marks >= 65) {
        return 'B';
    } else if (marks >= 50) {
        return 'C';
    } else {
        return 'F';
    }
}

int main() {
    int marks;
    cin >> marks;
    cout << calculateGrade(marks) << endl;
    return 0;
}
