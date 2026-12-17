
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {

        // Initialize binary search pointers
        int left = 0;
        int right = nums.size() - 1;

        // Continue until pointers meet
        while (left < right) {

            // Calculate middle index
            int mid = left + (right - left) / 2;

            // Check if minimum lies in right half
            if (nums[mid] > nums[right]) {

                // Move left pointer after middle
                left = mid + 1;

            } else {

                // Minimum lies at middle or left half
                right = mid;
            }
        }

        // Return minimum element
        return nums[left];
    }
};
