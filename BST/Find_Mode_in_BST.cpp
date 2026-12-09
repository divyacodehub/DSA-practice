// LeetCode 501 - Find Mode in Binary Search Tree

// Approach: Inorder Traversal

// Time: O(n)

// Space: O(h) auxiliary recursion stack


/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int> ans;
    int count = 0;
    int maxCount = 0;
    int prev = 0;
    bool first = true;

    void inorder(TreeNode* root){
        if(root == NULL)
        return;

        inorder(root -> left);

        if(!first && root -> val == prev){
            count++;
        }else{
            count = 1;
        }

        first = false;
        prev = root -> val;

        if(count > maxCount){
            maxCount = count;
            ans.clear();
        }

        if(count == maxCount){
            ans.push_back(root -> val);
        }

        inorder(root -> right);
    }

    vector<int> findMode(TreeNode* root) {
        inorder(root);
        return ans;
    }
};