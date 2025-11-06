#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of grades: ";

    cin >> n;

    vector<int> grades(n);


    cout << "Enter " << n << " grades: ";
    for (int i = 0; i < n; i++) {
        cin >> grades[i];
    }

    int maxGrade = grades[0];
    int minGrade = grades[0];
    double sum = 0;

    for (int grade : grades) {
        if (grade > maxGrade) maxGrade = grade;
        if (grade < minGrade) minGrade = grade;
        sum += grade;
    }

    double average = sum / n;

    cout << "\nMaximum grade: " << maxGrade << endl;
    cout << "Minimum grade: " << minGrade << endl;
    cout << "Average grade: " << average << endl;

    return 0;
}
