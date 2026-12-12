/*Without consulting a tutorial, create a C++ program that:
1. Declares an integer variable representing your age.
2. Declares a floating-point variable representing your average academic score.
3. Declares a character variable representing your academic grade.
4. Declares a boolean variable representing whether you are currently enrolled.
5. Displays all four variables using cout.*/

#include <iostream>
using namespace std;

int main() {
    int age = 20;
    float averageScore = 85.5;
    char academicGrade = 'B';
    bool isEnrolled = true;

    cout << boolalpha;
    cout << "Age: " << age << endl;
    cout << "Average Score: " << averageScore << endl;
    cout << "Academic Grade: " << academicGrade << endl;
    cout << "Currently Enrolled: " << isEnrolled << endl;

    return 0;
}