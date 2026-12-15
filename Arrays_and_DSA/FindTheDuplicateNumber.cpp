
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findDuplicate(vector<int>& nums) {

        // Initialize slow and fast pointers
        int slow = nums[0];
        int fast = nums[0];

        // Find the intersection point inside the cycle
        do {
            // Move slow pointer one step
            slow = nums[slow];

            // Move fast pointer two steps
            fast = nums[nums[fast]];

        } while (slow != fast);

        // Move slow pointer back to starting position
        slow = nums[0];

        // Find the entrance of the cycle
        while (slow != fast) {

            // Move both pointers one step
            slow = nums[slow];
            fast = nums[fast];
        }

        // Return duplicate number
        return slow;
    }
};
