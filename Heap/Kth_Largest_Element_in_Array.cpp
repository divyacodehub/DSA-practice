// LeetCode 215 - Kth Largest Element in an Array

// Approach: Min Heap (Priority Queue)

// Time: O(n log k)

// Space: O(k)



class Solution {
public:
    
    int findKthLargest(vector<int>& nums, int k) {
    priority_queue<int, vector<int>, greater<int>> pq;

    for(int num : nums){
        pq.push(num);

        if(pq.size() > k){
            pq.pop();
        }
    } 
        return pq.top();  
    }
};