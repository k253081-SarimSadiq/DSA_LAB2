#include <iostream>
using namespace std;

int main() {
    int marks[10];
    int total = 0;
    int highest;

    // Input marks
    cout << "Enter marks of 10 students:\n";

    for (int i = 0; i < 10; i++) {
        cout << "Student " << i + 1 << ": ";
        cin >> marks[i];
    }

    // Display marks
    cout << "\nMarks of all students:\n";
    for (int i = 0; i < 10; i++) {
        cout << marks[i] << " ";
    }

    // Calculate total
    for (int i = 0; i < 10; i++) {
        total += marks[i];
    }

    // Calculate highest
    highest = marks[0];

    for (int i = 1; i < 10; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
    }

    // Display results
    double average = total / 10.0;

    cout << "\n\nTotal Marks: " << total;
    cout << "\nAverage Marks: " << average;
    cout << "\nHighest Marks: " << highest << endl;

    return 0;
}
