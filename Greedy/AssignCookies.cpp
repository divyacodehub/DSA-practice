// LeetCode 455 - Assign Cookies

// Approach: Greedy + Sorting + Two Pointers

// Time: O(n log n + m log m)

// Space: O(1) auxiliary



class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
               sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int i = 0, j = 0;
        int count = 0;

        while (i < g.size() && j < s.size()) {
            if (s[j] >= g[i]) {
                count++;
                i++;
                j++;
            }
            else {
                j++;
            }
        }

        return count; 
    }
};