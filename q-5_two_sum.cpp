#include <iostream>
using namespace std;

int main() {
    int n, target;

    // Array size
    cout << "Enter array size: ";
    cin >> n;

    int nums[n];

    // Array elements
    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++) {
        cout << "nums[" << i << "]: ";
        cin >> nums[i];
        
    }

    // Target value
    cout << "Enter target: ";
    cin >> target;

    // Two Sum logic
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                cout << "Indexes first : " << i << " ";
                cout << "Indexes second : " << j << " ";

                return 0;
            }
        }
    }

    cout << "No pair found";
    return 0;
}
