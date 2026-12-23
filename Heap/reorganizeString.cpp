// LeetCode 767 - Reorganize String

// Approach: Greedy + Max Heap

// Time: O(N log K)

// Space: O(K + N)




class Solution {
public:
    string reorganizeString(string s) {
        priority_queue<pair<int, char>> pq;
        unordered_map<char, int> freq;

        for(char ch : s) {
            freq[ch]++;
        }

        for(auto it : freq) {
            pq.push({it.second, it.first});
        }

        string ans = "";
        pair<int, char> prev = {0, '#'};

        while(!pq.empty()) {
            auto curr = pq.top();
            pq.pop();

            ans += curr.second;
            curr.first--;

            if(prev.first > 0) {
                pq.push(prev);
            }

            prev = curr;
        }

        if(ans.size() != s.size()) {
            return "";
        }

        return ans;
    }
};