// LeetCode: 55. Jump Game
// Approach: Greedy - Track the farthest reachable index using maxReach.
// Time Complexity: O(n)
// Space Complexity: O(1)



class Solution {
public:
    bool canJump(vector<int>& nums) {
       int maxReach = 0;

       for(int i = 0; i < nums.size(); i++){

        if(i > maxReach)
        return false;

        maxReach = max(maxReach, i + nums[i]);
       } 
       return true;
    }
};