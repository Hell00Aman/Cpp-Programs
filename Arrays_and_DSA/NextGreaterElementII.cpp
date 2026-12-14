
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {

        int n = nums.size();

        // Initialize answer array with -1
        vector<int> ans(n, -1);

        // Store indices of elements in decreasing order
        stack<int> st;

        // Traverse array twice to handle circular nature
        for (int i = 2 * n - 1; i >= 0; i--) {

            // Get actual index using modulo
            int idx = i % n;

            // Remove elements smaller than or equal to current
            while (!st.empty() && st.top() <= nums[idx]) {
                st.pop();
            }

            // Find next greater element during first traversal
            if (i < n) {

                // Stack top is the next greater element
                if (!st.empty()) {
                    ans[idx] = st.top();
                }
            }

            // Push current element into stack
            st.push(nums[idx]);
        }

        // Return next greater elements
        return ans;
    }
};
