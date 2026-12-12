
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {

        // Store indices in increasing height order
        stack<int> st;

        // Store maximum rectangular area
        int maxArea = 0;

        int n = heights.size();

        // Traverse all histogram bars
        for (int i = 0; i <= n; i++) {

            // Use 0 as a sentinel to process remaining bars
            int currHeight = (i == n) ? 0 : heights[i];

            // Process bars taller than current height
            while (!st.empty() && heights[st.top()] > currHeight) {

                // Get height of the rectangle
                int height = heights[st.top()];
                st.pop();

                // Calculate rectangle width
                int width;

                if (st.empty()) {
                    // Rectangle extends from index 0
                    width = i;
                } else {
                    // Rectangle lies between smaller bars
                    width = i - st.top() - 1;
                }

                // Calculate current rectangle area
                int area = height * width;

                // Update maximum area
                maxArea = max(maxArea, area);
            }

            // Push current index into stack
            st.push(i);
        }

        // Return largest rectangular area
        return maxArea;
    }
};
