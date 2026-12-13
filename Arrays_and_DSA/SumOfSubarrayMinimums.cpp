
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {

        // Define modulo to prevent overflow
        const int MOD = 1e9 + 7;

        int n = arr.size();

        // Store indices of elements in increasing order
        stack<int> st;

        // Store sum of all subarray minimums
        long long ans = 0;

        // Traverse each element
        for (int i = 0; i <= n; i++) {

            // Use -1 as sentinel to process remaining elements
            int curr = (i == n) ? -1 : arr[i];

            // Process elements greater than current element
            while (!st.empty() && arr[st.top()] > curr) {

                // Get index of current minimum element
                int mid = st.top();
                st.pop();

                // Find previous smaller element
                int left = st.empty() ? -1 : st.top();

                // Calculate number of possible left choices
                long long leftCount = mid - left;

                // Calculate number of possible right choices
                long long rightCount = i - mid;

                // Calculate contribution of current element
                long long contribution =
                    (leftCount * rightCount % MOD) * arr[mid] % MOD;

                // Add contribution to final answer
                ans = (ans + contribution) % MOD;
            }

            // Push current index into stack
            st.push(i);
        }

        // Return final sum modulo MOD
        return ans;
    }
};
