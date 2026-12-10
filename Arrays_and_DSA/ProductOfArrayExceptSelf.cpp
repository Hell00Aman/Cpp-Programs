
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int n = nums.size();

        // Initialize answer array with 1
        vector<int> ans(n, 1);

        // Store product of all elements to the left
        int prefix = 1;

        for (int i = 0; i < n; i++) {

            // Store prefix product for current index
            ans[i] = prefix;

            // Update prefix product
            prefix *= nums[i];
        }

        // Store product of all elements to the right
        int suffix = 1;

        for (int i = n - 1; i >= 0; i--) {

            // Multiply current answer with suffix product
            ans[i] *= suffix;

            // Update suffix product
            suffix *= nums[i];
        }

        // Return final product array
        return ans;
    }
};
