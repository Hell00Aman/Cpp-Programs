
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        // If t is longer than s, no valid window exists
        if (t.size() > s.size()) return "";

        // Store frequency of characters in t
        vector<int> freq(128, 0);

        for (char c : t) {
            freq[c]++;
        }

        // Initialize sliding window variables
        int left = 0;
        int required = t.size();
        int minLen = INT_MAX;
        int start = 0;

        // Expand the window using right pointer
        for (int right = 0; right < s.size(); right++) {
            char c = s[right];

            // Character is still required
            if (freq[c] > 0) {
                required--;
            }

            // Update frequency of current character
            freq[c]--;

            // When all required characters are found
            while (required == 0) {
                // Update minimum window if smaller
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                // Remove leftmost character
                char removed = s[left];
                freq[removed]++;

                // Check if removing it makes window invalid
                if (freq[removed] > 0) {
                    required++;
                }

                left++;
            }
        }

        // Return minimum valid substring
        if (minLen == INT_MAX) return "";

        return s.substr(start, minLen);
    }
};
