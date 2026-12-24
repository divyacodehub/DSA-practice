// LeetCode 451 - Sort Characters By Frequency

// Approach: Frequency Map + Max Heap

// Time: O(N + K log K)

// Space: O(N + K)



class Solution {
public:
    string frequencySort(string s) {
      unordered_map<char,int> mp;
      priority_queue<pair<int,char>> pq;

        for(char ch: s){
            mp[ch]++;
        }  

        for(auto it: mp){
            pq.push({it.second ,it.first});
        }

        string ans = "";
        while(!pq.empty()){
        auto curr = pq.top();
        pq.pop();

        ans += string(curr.first, curr.second);
        }
        return ans;
    }
};