// LeetCode 347 - Top K Frequent Elements

// Approach: Hash Map + Max Heap

// Time: O(n + m log m)

// Space: O(m)



class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    priority_queue<pair<int,int>> pq;
    unordered_map<int,int> mp;
    vector<int> ans;

    for(int num : nums){
        mp[num]++;
    }

    for(auto it : mp){
        pq.push({it.second, it.first});
    }

    for(int i = 0; i < k; i++){
        ans.push_back(pq.top().second);
        pq.pop();
    }
    return ans;
    }
};