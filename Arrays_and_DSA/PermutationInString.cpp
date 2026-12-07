
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    int n = s1.length();
    int m = s2.length();

    // If s1 is longer, permutation is impossible
    if (n > m) {
        cout << "false" << endl;
        return 0;
    }

    // Store character frequencies of s1
    vector<int> count1(26, 0);
    vector<int> count2(26, 0);

    for (int i = 0; i < n; i++) {
        count1[s1[i] - 'a']++;
        count2[s2[i] - 'a']++;
    }

    // Check the first window
    if (count1 == count2) {
        cout << "true" << endl;
        return 0;
    }

    // Slide the window through s2
    for (int right = n; right < m; right++) {

        // Add the new character
        count2[s2[right] - 'a']++;

        // Remove the character leaving the window
        count2[s2[right - n] - 'a']--;

        // Compare character frequencies
        if (count1 == count2) {
            cout << "true" << endl;
            return 0;
        }
    }

    cout << "false" << endl;

    return 0;
}
