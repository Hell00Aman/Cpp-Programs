
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {

        // Minimum capacity must be the heaviest package
        int left = *max_element(weights.begin(), weights.end());

        // Maximum capacity is the sum of all weights
        int right = accumulate(weights.begin(), weights.end(), 0);

        // Store minimum valid shipping capacity
        int ans = right;

        // Apply binary search on answer
        while (left <= right) {

            // Calculate middle capacity
            int mid = left + (right - left) / 2;

            // Track required days and current load
            int requiredDays = 1;
            int currentLoad = 0;

            // Traverse all packages in original order
            for (int weight : weights) {

                // Check if current package exceeds capacity
                if (currentLoad + weight > mid) {

                    // Start loading on the next day
                    requiredDays++;

                    // Reset current day's load
                    currentLoad = 0;
                }

                // Add package to current day's load
                currentLoad += weight;
            }

            // Check if all packages can ship within given days
            if (requiredDays <= days) {

                // Store valid minimum capacity
                ans = mid;

                // Try smaller capacity
                right = mid - 1;

            } else {

                // Increase shipping capacity
                left = mid + 1;
            }
        }

        // Return minimum required capacity
        return ans;
    }
};
