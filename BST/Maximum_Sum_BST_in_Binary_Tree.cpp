// LeetCode 1373 - Maximum Sum BST in Binary Tree

// Approach: Postorder Traversal (DFS)

// Time Complexity: O(n)

// Space Complexity: O(h)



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
int ans = 0;

    vector<int> solve(TreeNode* root) {

        if (root == NULL)
            return {1, 0, INT_MAX, INT_MIN};

        vector<int> left = solve(root->left);
        vector<int> right = solve(root->right);

        if (left[0] && right[0] &&
            root->val > left[3] &&
            root->val < right[2]) {

            int sum = left[1] + right[1] + root->val;

            ans = max(ans, sum);

            return {
                1,
                sum,
                min(root->val, left[2]),
                max(root->val, right[3])
            };
        }

        return {0, 0, 0, 0};
    }

    int maxSumBST(TreeNode* root) {
        solve(root);
        return ans;
    }
};