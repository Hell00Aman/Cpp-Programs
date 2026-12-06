
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int left = 0;
    int zeroCount = 0;
    int maxLength = 0;

    for (int right = 0; right < n; right++) {

        // Count zeros inside the current window
        if (nums[right] == 0) {
            zeroCount++;
        }

        // We can delete at most one zero
        while (zeroCount > 1) {

            if (nums[left] == 0) {
                zeroCount--;
            }

            left++;
        }

        // Subtract one because exactly one element must be deleted
        int currentLength = right - left;

        maxLength = max(maxLength, currentLength);
    }

    cout << maxLength << endl;

    return 0;
}
