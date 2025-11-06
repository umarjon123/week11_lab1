#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> result;


    for (int i = 1; i < n - 1; i++) {
        if (nums[i] < nums[i - 1] && nums[i] < nums[i + 1]) {
            result.push_back(nums[i]);
        }

    }

    cout << "\nElements smaller than both neighbors:\n";
    if (result.empty()) {
        cout << "None" << endl;
    } else {
        for (int x : result) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}
