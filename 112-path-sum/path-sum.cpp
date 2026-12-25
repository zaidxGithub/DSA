/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool solve(TreeNode* root, int targetSum, int sum) {

        // base case
        if (root == NULL)
            return false;

        sum = sum + root->val;
        if (root->left == NULL && root->right == NULL) {
            // we are on a leaf Node

            if (sum == targetSum) {
                return true;
            } else
                return false;
        }

        // baki subtree recurion
        int leftans = solve(root->left, targetSum, sum);
        int rightans = solve(root->right, targetSum, sum);

        // between left and right which has ans is our ans
        return leftans || rightans;
    };


    bool hasPathSum(TreeNode* root, int targetSum) {
        int sum = 0;
        bool ans = solve(root, targetSum, sum);
        return ans;
    }


};