#include <iostream>
using namespace std;

int main() {
    int n, m;
    double matrix[100][100];


    cout << "Enter number of rows and columns: ";
    cin >> n >> m;

    cout << "Enter the elements of the matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "\nAverage value of each row:\n";
    for (int i = 0; i < n; i++) {
        double sum = 0;
        for (int j = 0; j < m; j++) {
            sum += matrix[i][j];
        }
        double average = sum / m;
        cout << "Row " << i + 1 << ": " << average << endl;
    }

    return 0;
}
