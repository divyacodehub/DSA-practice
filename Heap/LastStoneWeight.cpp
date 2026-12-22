// LeetCode 1046 - Last Stone Weight

// Approach: Max Heap (Priority Queue)

// Time: O(N log N)

// Space: O(N)


class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;

        for(int stone : stones){
            pq.push(stone);
        }

        while(pq.size() >= 2){
            int first = pq.top();
            pq.pop();

            int second = pq.top();
            pq.pop();

            if(first != second){
                pq.push(first - second);
            }
        }
        if(pq.empty())
        return 0;

        return pq.top();
    }
};