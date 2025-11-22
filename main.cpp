#include <iostream>
#include <string>

using namespace std;

struct Student {
    string name;
    int birthYear;
};

int main() {
    const int N = 3;
    Student students[N];

    cout << "Enter details for " << N << " students:\n";
    
    for (int i = 0; i < N; i++) {
        cout << "Student " << i + 1 << " Name: ";
        cin >> students[i].name;
        cout << "Birth Year: ";
        cin >> students[i].birthYear;
    }

    cout << "\nList of students born in 1986:\n";
    for (int i = 0; i < N; i++) {
        if (students[i].birthYear == 1986) {
            cout << students[i].name << endl;
        }
    }

    return 0;
}