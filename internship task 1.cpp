#include <iostream>
using namespace std;

int main() {
    int x; //number of courses
    cout << "Enter number of courses: " << endl;
    cin >> x;

    double TC = 0, TGP = 0; // TC = TOTAL CREDIT HOURS , TGP = TOTAL GRADE POINTS

    for (int i = 0; i < x; i++) {
        double GP; //GP = GRADE POINTS
		int CH; // CH = CREADIT HOURS
        cout << "Course " << i + 1 << " grade points (A=4, B=3, etc.): " << endl;
        cin >> GP;
        cout << "Course " << i + 1 << " credit hours: " <<endl;
        cin >> CH;

        TC += CH;
        TGP += GP * CH;
    }

    double gpa = TGP / TC;

    cout << "Total Credits: " << TC << endl;
    cout << "Total Grade Points: " << TGP << endl;
    cout << "GPA (Semester): " << gpa << endl;
    cout << "CGPA (Same as GPA if one semester): " << gpa << endl;

    return 0;
}
