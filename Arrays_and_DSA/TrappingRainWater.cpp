
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {

        // Initialize two pointers at both ends
        int left = 0;
        int right = height.size() - 1;

        // Store maximum heights from both sides
        int leftMax = 0;
        int rightMax = 0;

        // Store total trapped rainwater
        int water = 0;

        // Process elements until pointers meet
        while (left < right) {

            // Process left side if its height is smaller
            if (height[left] < height[right]) {

                // Update maximum height on left side
                leftMax = max(leftMax, height[left]);

                // Calculate trapped water at left position
                water += leftMax - height[left];

                // Move left pointer forward
                left++;

            } else {

                // Update maximum height on right side
                rightMax = max(rightMax, height[right]);

                // Calculate trapped water at right position
                water += rightMax - height[right];

                // Move right pointer backward
                right--;
            }
        }

        // Return total trapped rainwater
        return water;
    }
};
