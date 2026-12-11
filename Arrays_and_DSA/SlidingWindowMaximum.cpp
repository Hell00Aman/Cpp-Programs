
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        // Store indices of elements in decreasing order
        deque<int> dq;

        // Store maximum element of each window
        vector<int> ans;

        // Traverse the entire array
        for (int i = 0; i < nums.size(); i++) {

            // Remove indices outside the current window
            while (!dq.empty() && dq.front() <= i - k) {
                dq.pop_front();
            }

            // Remove smaller elements from the back
            while (!dq.empty() && nums[dq.back()] <= nums[i]) {
                dq.pop_back();
            }

            // Insert current element index
            dq.push_back(i);

            // Start recording answers after first window
            if (i >= k - 1) {

                // Front contains the maximum element index
                ans.push_back(nums[dq.front()]);
            }
        }

        // Return maximum elements of all windows
        return ans;
    }
};
