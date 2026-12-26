
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int splitArray(vector<int>& nums, int k) {

        // Minimum possible largest sum is the maximum element
        int left = *max_element(nums.begin(), nums.end());

        // Maximum possible largest sum is total array sum
        int right = accumulate(nums.begin(), nums.end(), 0);

        // Apply binary search on the possible answer
        while (left < right) {

            // Calculate middle value
            int mid = left + (right - left) / 2;

            // Count required subarrays
            int parts = 1;

            // Track current subarray sum
            int currentSum = 0;

            // Check whether mid is a valid maximum sum
            for (int num : nums) {

                // Start a new subarray if limit is exceeded
                if (currentSum + num > mid) {
                    parts++;
                    currentSum = 0;
                }

                // Add current element
                currentSum += num;
            }

            // Check if array can be split into at most k parts
            if (parts <= k) {

                // Try to minimize the largest subarray sum
                right = mid;

            } else {

                // Increase the allowed maximum sum
                left = mid + 1;
            }
        }

        // Return minimum possible largest subarray sum
        return left;
    }
};
