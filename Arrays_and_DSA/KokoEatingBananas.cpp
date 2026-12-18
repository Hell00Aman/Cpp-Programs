
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        // Find the maximum pile size
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());

        // Store minimum valid eating speed
        int ans = right;

        // Apply binary search on eating speed
        while (left <= right) {

            // Calculate middle eating speed
            int mid = left + (right - left) / 2;

            // Calculate total hours required
            long long hours = 0;

            for (int pile : piles) {

                // Calculate hours needed for current pile
                hours += (pile + mid - 1) / mid;
            }

            // Check if Koko can finish within h hours
            if (hours <= h) {

                // Store valid minimum speed
                ans = mid;

                // Try a smaller eating speed
                right = mid - 1;

            } else {

                // Increase eating speed
                left = mid + 1;
            }
        }

        // Return minimum required eating speed
        return ans;
    }
};
