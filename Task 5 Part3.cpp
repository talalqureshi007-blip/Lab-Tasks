#include<iostream>
using namespace std;
int main()
{
    float marks[5], sum = 0, highest;
    for (int i = 0; i < 5; i++) {
        cin >> marks[i];
        sum += marks[i];
    }
    highest = marks[0];
    for (int i = 1; i < 5; i++) {
        if (marks[i] > highest) {
        highest = marks[i];
        }
    }
    float average = sum / 5;
    cout << "Highest: " << highest << endl;
    cout << "Average: " << average << endl;
    return 0;
}
