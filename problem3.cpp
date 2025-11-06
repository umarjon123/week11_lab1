#include <iostream>
using namespace std;

const int N = 4;



void multiplyMatrix(const double a[][N],
                    const double b[][N],
                    double c[][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            c[i][j] = 0;
            for (int k = 0; k < N; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

int main() {
    double a[N][N], b[N][N], c[N][N];

    cout << "Enter matrix a (4x4):\n";
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            cin >> a[i][j];

    cout << "Enter matrix b (4x4):\n";
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            cin >> b[i][j];

    multiplyMatrix(a, b, c);

    cout << "\nProduct of matrices is:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << c[i][j] << " ";
        cout << endl;
    }

    return 0;
}
