#include <iostream>
using namespace std;

int main() {
    int attendance[4][5];

    cout << "Enter attendance (1 = Present, 0 = Absent):\n";

    for (int i = 0; i < 4; i++) {
        cout << "\nStudent " << i + 1 << ":\n";

        for (int j = 0; j < 5; j++) {
            cout << "Day " << j + 1 << ": ";
            cin >> attendance[i][j];
        }
    }

    cout << "\n\nAttendance Record:\n";

    for (int i = 0; i < 4; i++) {
        cout << "Student " << i + 1 << ": ";

        for (int j = 0; j < 5; j++) {
            cout << attendance[i][j] << " ";
        }

        cout << endl;
    }

    cout << "\nNumber of days each student was present:\n";

    for (int i = 0; i < 4; i++) {
        int present = 0;

        for (int j = 0; j < 5; j++) {
            if (attendance[i][j] == 1) {
                present++;
            }
        }

        cout << "Student " << i + 1 << ": "
             << present << " days" << endl;
    }

    return 0;
}
