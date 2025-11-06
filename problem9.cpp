#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> numbers(n);

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    // Remove zeros and negative numbers
    numbers.erase(remove_if(numbers.begin(), numbers.end(),
                            [](int x) { return x <= 0; }),
                  numbers.end());


    sort(numbers.begin(), numbers.end());


    cout << "\nSorted positive numbers:\n";
    for (int x : numbers) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
