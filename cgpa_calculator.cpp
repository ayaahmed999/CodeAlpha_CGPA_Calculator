#include <iostream>
using namespace std;

int main() {
    int numCourses;
    float grade, creditHours, totalPoints = 0, totalCredits = 0;

    cout << "Enter number of courses: ";
    cin >> numCourses;

    for (int i = 1; i <= numCourses; i++) {
        cout << "Enter grade for course " << i << ": ";
        cin >> grade;
        cout << "Enter credit hours for course " << i << ": ";
        cin >> creditHours;

        totalPoints += grade * creditHours;
        totalCredits += creditHours;
    }

    float cgpa = totalPoints / totalCredits;
    cout << "\nYour CGPA is: " << cgpa << endl;

    return 0;
}
