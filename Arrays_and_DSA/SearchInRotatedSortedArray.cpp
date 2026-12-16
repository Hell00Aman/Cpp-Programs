
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {

        // Initialize binary search pointers
        int left = 0;
        int right = nums.size() - 1;

        // Continue until search space becomes empty
        while (left <= right) {

            // Calculate middle index
            int mid = left + (right - left) / 2;

            // Check if target is found
            if (nums[mid] == target) {
                return mid;
            }

            // Check if left half is sorted
            if (nums[left] <= nums[mid]) {

                // Check if target lies in left sorted half
                if (target >= nums[left] && target < nums[mid]) {
                    right = mid - 1;
                } else {
                    left = mid + 1;
                }

            } else {

                // Right half is sorted

                // Check if target lies in right sorted half
                if (target > nums[mid] && target <= nums[right]) {
                    left = mid + 1;
                } else {
                    right = mid - 1;
                }
            }
        }

        // Return -1 if target is not found
        return -1;
    }
};
