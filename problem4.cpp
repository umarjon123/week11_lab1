#include <iostream>
using namespace std;

int findMax(const int arr[][100], int n, int m) {
    int max = arr[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > max)
                max = arr[i][j];
        }
    }
    return max;
}


int main() {
    int n, m;
    int arr[100][100];

    cout << "Enter number of rows and columns: ";
    cin >> n >> m;

    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "The maximum element in the matrix is "
         << findMax(arr, n, m) << endl;

    return 0;
}
