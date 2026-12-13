// LeetCode 692 - Top K Frequent Words

// Approach: Hash Map + Min Heap (Custom Comparator)

// Time: O(n + m log k)

// Space: O(m + k)


class Solution {
public:
    struct compare{
        bool operator()(const pair <int,string>&a,
                        const pair<int,string>&b) const{
            if(a.first == b.first){
                return a.second < b.second;
            }
                return a.first > b.first;
        }
    };
    vector<string> topKFrequent(vector<string>& words, int k) {
        priority_queue<pair<int, string>,
                        vector<pair<int,string>>,
                        compare> pq;
        unordered_map<string, int> mp;

        for(auto it : words){
            mp[it]++;
        }
        for(auto it : mp){
            pq.push({it.second, it.first});

            if(pq.size() > k){
                pq.pop();
            }
        }
        vector<string> ans;

        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};