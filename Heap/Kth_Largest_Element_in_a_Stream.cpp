// LeetCode 703 - Kth Largest Element in a Stream

// Approach: Min Heap (Priority Queue) of size k

// Time: O(n log k) initialization, O(log k) per add()

// Space: O(k)



class KthLargest {
    priority_queue<int, vector<int>, greater<int>> pq;
    int k;
public:
    KthLargest(int k, vector<int>& nums) {
        this-> k = k;

        for (int num : nums){
            pq.push(num);

            if(pq.size() > k){
                pq.pop();
            }
        }
    }
    
    int add(int val) {
        pq.push(val);

        if(pq.size() > k){
            pq.pop();
        }
        return pq.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */